#include <bits/stdc++.h>

using namespace std;
const int N = 31;
char grid[N][N];
int n;
vector<pair<int, int>> pa = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
bool visit[N][N];
int mita_to_rita[N][N];
int rita_to_door[N][N];

bool valid(int i, int j)
{
    return i >= 0 && i < n && j >= 0 && j < n;
}

void bfs(int sr, int sc, int tracker)
{
    memset(visit, false, sizeof(visit));
    if (tracker == 0)
        memset(mita_to_rita, -1, sizeof(mita_to_rita));
    else
        memset(rita_to_door, -1, sizeof(rita_to_door));
    queue<pair<int, int>> q;
    q.push({sr, sc});
    visit[sr][sc] = true;
    if (tracker == 0)
        mita_to_rita[sr][sc] = 0;
    else
        rita_to_door[sr][sc] = 0;
    while (!q.empty())
    {
        pair<int, int> parent = q.front();
        q.pop();
        int pr = parent.first;
        int pc = parent.second;
        for (auto child : pa)
        {
            int cr = pr + child.first;
            int cc = pc + child.second;
            if (valid(cr, cc) && !visit[cr][cc] && grid[cr][cc] != 'O')
            {
                visit[cr][cc] = true;
                q.push({cr, cc});
                // cout << "Asi\n";
                if (tracker == 0)
                    mita_to_rita[cr][cc] = mita_to_rita[pr][pc] + 1;
                else
                    rita_to_door[cr][cc] = rita_to_door[pr][pc] + 1;
            }
        }
    }
}

int main()
{
    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        cin >> n;
        int mitaRow = 0, mitaColumn = 0, ritaRow = 0, ritaColumn = 0, doorRow = 0, doorColumn = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> grid[i][j];
                if (grid[i][j] == 'M')
                    mitaRow = i, mitaColumn = j;
                else if (grid[i][j] == 'R')
                    ritaRow = i, ritaColumn = j;
                else if (grid[i][j] == 'D')
                    doorRow = i, doorColumn = j;
            }
        }
        bfs(mitaRow, mitaColumn, 0);
        bfs(ritaRow, ritaColumn, 1);
        if (mita_to_rita[ritaRow][ritaColumn] == -1 || rita_to_door[doorRow][doorColumn] == -1)
            cout << -1 << endl;
        else
            cout << mita_to_rita[ritaRow][ritaColumn] + rita_to_door[doorRow][doorColumn] << endl;

        // cout << n << endl;
        // for (int i = 0; i < n; i++)
        // {
        //     for (int j = 0; j < n; j++)
        //     {
        //         cout << mita_to_rita[i][j] << " ";
        //     }
        //     cout << endl;
        // }
        // cout << endl;
        // for (int i = 0; i < n; i++)
        // {
        //     for (int j = 0; j < n; j++)
        //     {
        //         cout << rita_to_door[i][j] << " ";
        //     }
        //     cout << endl;
        // }
        // cout << endl
        //      << endl;
    }
}