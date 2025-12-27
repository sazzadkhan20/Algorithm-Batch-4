#include <bits/stdc++.h>

using namespace std;

char mat[1001][1001];
bool visit[1001][1001];
int n, m;
bool flag = false;
int dr = 0, dc = 0;
vector<pair<int, int>> p = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool valid(int i, int j)
{
    return i >= 0 && i < n && j >= 0 && j < m;
}

void dfs_traversal(int sr, int sc)
{
    if (flag)
        return;
    visit[sr][sc] = true;
    if (sr == dr && sc == dc)
    {
        flag = true;
        return;
    }
    for (auto child : p)
    {
        if (flag)
            return;
        int ci = sr + child.first;
        int cj = sc + child.second;
        if (valid(ci, cj) && !visit[ci][cj] && mat[ci][cj] != '#')
        {
            dfs_traversal(ci, cj);
        }
    }
}

int main()
{
    cin >> n >> m;
    int sr = 0, sc = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> mat[i][j];
            if (mat[i][j] == 'A')
                sr = i, sc = j;
            if (mat[i][j] == 'B')
                dr = i, dc = j;
        }
    }
    memset(visit, false, sizeof(visit));
    dfs_traversal(sr, sc);
    if (flag)
        cout << "YES\n";
    else
        cout << "NO\n";
    return 0;
}
