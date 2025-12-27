#include <bits/stdc++.h>
#define pa pair<int, int>
using namespace std;
const int N = 31;
int n;
char sundorbanMap[N][N];
bool visit[N][N];
vector<pa> direction;

bool valid(int i, int j)
{
    return i >= 0 && i < n && j >= 0 && j < n;
}

int bfs(int sr, int sc, int dr, int dc)
{
    queue<pair<pa, int>> q;
    q.push({{sr, sc}, 0});
    visit[sr][sc] = true;
    int setpCount = 0;
    while (!q.empty())
    {
        pair<pa, int> parent = q.front();
        q.pop();

        if (parent.first.first == dr && parent.first.second == dc)
            setpCount = parent.second;
        for (int i = 0; i < 4; i++)
        {
            int cr = parent.first.first + direction[i].first;
            int cc = parent.first.second + direction[i].second;
            if (valid(cr, cc) && !visit[cr][cc] && sundorbanMap[cr][cc] != 'T')
            {
                q.push({{cr, cc}, parent.second + 1});
                visit[cr][cc] = true;
            }
        }
    }
    return setpCount;
}

int main()
{
    direction.push_back({0, 1});
    direction.push_back({0, -1});
    direction.push_back({-1, 0});
    direction.push_back({1, 0});
    while (cin >> n) // EOF
    {
        int sr = 0, sc = 0, dr = 0, dc = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> sundorbanMap[i][j];
                if (sundorbanMap[i][j] == 'S')
                {
                    sr = i, sc = j;
                }
                if (sundorbanMap[i][j] == 'E')
                {
                    dr = i, dc = j;
                }
            }
        }
        memset(visit, false, sizeof(visit));
        cout << bfs(sr, sc, dr, dc) << endl;
    }
}