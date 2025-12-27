#include <bits/stdc++.h>
#define pa pair<int, int>

using namespace std;
const int N = 1e3 + 5;
int n, m;
char grid[N][N];
vector<pa> moving = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
int areaOfComponent;

bool valid(int i, int j)
{
    return i >= 0 && i < n && j >= 0 && j < m;
}

void dfs(int sr, int sc)
{
    grid[sr][sc] = '-';
    areaOfComponent++;
    for (pa child : moving)
    {
        int cr = sr + child.first;
        int cc = sc + child.second;
        if (valid(cr, cc) && grid[cr][cc] == '.')
            dfs(cr, cc);
    }
}
int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    int minAreaOfComponent = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == '.')
            {
                areaOfComponent = 0;
                dfs(i, j);
                minAreaOfComponent = min(areaOfComponent, minAreaOfComponent);
            }
        }
    }
    if (minAreaOfComponent < INT_MAX)
        cout << minAreaOfComponent << endl;
    else
        cout << -1 << endl;
}