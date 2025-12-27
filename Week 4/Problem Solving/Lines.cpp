// 2D Grid

#include <bits/stdc++.h>
#define pa pair<int, int>
using namespace std;
const int N = 45;
int n;
char grid[N][N];
bool visited[N][N];
pa parent[N][N];
vector<pa> moving = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool valid(int i, int j)
{
    return i >= 0 && i < n && j >= 0 && j < n;
}

void bfs(int sr, int sc)
{
    queue<pa> q;
    q.push({sr, sc});
    visited[sr][sc] = true;
    while (!q.empty())
    {
        pa par = q.front();
        q.pop();
        int pr = par.first;
        int pc = par.second;
        for (pa child : moving)
        {
            int cr = pr + child.first;
            int cc = pc + child.second;
            if (valid(cr, cc) && !visited[cr][cc] && grid[cr][cc] != 'O')
            {
                q.push({cr, cc});
                visited[cr][cc] = true;
                parent[cr][cc] = {pr, pc};
            }
        }
    }
}

int main()
{
    cin >> n;
    int sr, sc, dr, dc = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == '@')
                sr = i, sc = j;
            if (grid[i][j] == 'X')
                dr = i, dc = j;
        }
    }
    memset(visited, false, sizeof(visited));
    memset(parent, -1, sizeof(parent));
    bfs(sr, sc);
    if (!visited[dr][dc])
    {
        cout << "N" << endl;
    }
    else
    {
        cout << "Y" << endl;
        queue<pa> q;
        while (parent[dr][dc].first != -1 && parent[dr][dc].second != -1)
        {
            q.push({dr, dc});
            int i = parent[dr][dc].first;
            int j = parent[dr][dc].second;
            dr = i, dc = j;
        }
        while (!q.empty())
        {
            grid[q.front().first][q.front().second] = '+';
            q.pop();
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << grid[i][j];
            }
            cout << endl;
        }
    }
}