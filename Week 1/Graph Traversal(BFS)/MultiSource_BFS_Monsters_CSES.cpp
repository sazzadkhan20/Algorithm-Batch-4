// MultiSource BFS--
// 2D Grid Problem

#include <bits/stdc++.h>
#define pa pair<int, int>

using namespace std;
// For MultiSource BFS Source Track is very Important!!!
class Person
{
public:
    int sx, sy; // for grid sell
    char nc;    // for source track
    Person(int x, int y, char c)
    {
        sx = x;
        sy = y;
        nc = c;
    }
};

const int N = 1e3 + 5;
int n, m;
char grid[N][N];
pair<pa, char> parent[N][N];
bool flag;
int dr, dc;
queue<Person> q; // Multisource Store with track Source(which source)
vector<pa> moving = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool valid(int i, int j)
{
    return i >= 0 && i < n && j >= 0 && j < m;
}

bool is_outer(int i, int j)
{
    return i == 0 || i == n - 1 || j == 0 || j == m - 1;
}

void bfs()
{
    while (!q.empty())
    {
        Person par = q.front();
        q.pop();
        int cnt = 0;
        for (auto child : moving)
        {
            int cr = par.sx + child.first;
            int cc = par.sy + child.second;
            cnt++;
            if (valid(cr, cc) && grid[cr][cc] == '.')
            {
                grid[cr][cc] = par.nc;
                q.push(Person(cr, cc, par.nc));
                if (par.nc == 'A')
                {
                    if (cnt == 1)
                        parent[cr][cc] = {{par.sx, par.sy}, 'R'};
                    else if (cnt == 2)
                        parent[cr][cc] = {{par.sx, par.sy}, 'L'};
                    else if (cnt == 3)
                        parent[cr][cc] = {{par.sx, par.sy}, 'U'};
                    else
                        parent[cr][cc] = {{par.sx, par.sy}, 'D'};
                    if (is_outer(cr, cc))
                    {
                        flag = true;
                        dr = cr, dc = cc;
                        break;
                    }
                }
            }
        }
        if (flag)
            break;
    }
    while (!q.empty())
        q.pop();
}

int main()
{
    cin >> n >> m;
    int sr = 0, sc = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'A')
                sr = i, sc = j;
            if (grid[i][j] == 'M')
                q.push(Person(i, j, 'M'));
        }
    }
    if (is_outer(sr, sc))
    {
        cout << "YES\n"
             << 0 << endl;
        return 0;
    }
    q.push(Person(sr, sc, 'A'));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            parent[i][j] = {{-1, -1}, 'N'};
        }
    }
    flag = false;
    dr = 0, dc = 0;
    bfs();
    if (flag)
    {
        cout << "YES\n";
        stack<char> s;
        while (parent[dr][dc].first.first != -1 && parent[dr][dc].first.second != -1)
        {
            s.push(parent[dr][dc].second);
            int i = parent[dr][dc].first.first;
            int j = parent[dr][dc].first.second;
            dr = i;
            dc = j;
        }
        cout << s.size() << endl;
        while (!s.empty())
        {
            cout << s.top();
            s.pop();
        }
    }
    else
        cout << "NO\n";
}