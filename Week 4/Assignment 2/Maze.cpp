#include <bits/stdc++.h>
#define pa pair<int, int>

using namespace std;
const int N = 1e3 + 1;
int n, m;
char grid[N][N];
bool visit[N][N];
pa parent[N][N];
vector<pa> moving = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool valid(int i, int j)
{
    return i >= 0 && i < n && j >= 0 && j < m;
}

void bfs(int sr, int sc)
{
    queue<pa> q;
    q.push({sr, sc});
    visit[sr][sc] = true;
    while (!q.empty())
    {
        pa par = q.front();
        q.pop();

        for (pa child : moving)
        {
            int cr = par.first + child.first;
            int cc = par.second + child.second;
            if (valid(cr, cc) && !visit[cr][cc] && grid[cr][cc] != '#')
            {
                q.push({cr, cc});
                visit[cr][cc] = true;
                parent[cr][cc] = {par.first, par.second};
            }
        }
    }
}

int main()
{
    cin >> n >> m;
    int sr = 0, sc = 0, dr = 0, dc = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'R')
                sr = i, sc = j;
            if (grid[i][j] == 'D')
                dr = i, dc = j;
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            visit[i][j] = false;
            parent[i][j] = {-1, -1};
        }
    }
    bfs(sr, sc);
    if (visit[dr][dc])
    {
        while (parent[dr][dc].first != -1 && parent[dr][dc].second != -1)
        {
            int i = parent[dr][dc].first;
            int j = parent[dr][dc].second;
            grid[i][j] = 'X';
            dr = i;
            dc = j;
        }
        grid[sr][sc] = 'R';
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << grid[i][j];
        }
        cout << endl;
    }
}