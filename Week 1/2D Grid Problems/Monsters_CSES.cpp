#include <bits/stdc++.h>
#define pa pair<int, int>

using namespace std;
const int N = 1e3 + 5;
int n, m;
char grid[N][N];
bool flag;
int dr, dc;
pair<pa, char> parent[N][N];
queue<pa> monsters;
vector<pa> moving = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool valid(int i, int j)
{
    return i >= 0 && i < n && j >= 0 && j < m;
}
// Multisource BFS
void bfs(int sr, int sc)
{
    queue<pa> Aq;
    Aq.push({sr, sc});
    queue<pa> monstersQ;
    while (!monsters.empty())
    {
        monstersQ.push({monsters.front().first, monsters.front().second});
        monsters.pop();
    }
    while (!Aq.empty())
    {
        queue<pa> q1;
        queue<pa> q2;
        while (!monstersQ.empty())
        {
            pa par = monstersQ.front();
            monstersQ.pop();
            for (auto child : moving)
            {
                int cr = par.first + child.first;
                int cc = par.second + child.second;
                if (valid(cr, cc) && grid[cr][cc] == '.')
                {
                    grid[cr][cc] = 'M';
                    q2.push({cr, cc});
                }
            }
        }
        while (!Aq.empty())
        {
            pa par = Aq.front();
            Aq.pop();
            int cnt = 0;
            for (auto child : moving)
            {
                int cr = par.first + child.first;
                int cc = par.second + child.second;
                cnt++;
                if (valid(cr, cc) && grid[cr][cc] == '.')
                {
                    grid[cr][cc] = 'A';
                    q1.push({cr, cc});
                    if (cnt == 1)
                        parent[cr][cc] = {{par.first, par.second}, 'R'};
                    else if (cnt == 2)
                        parent[cr][cc] = {{par.first, par.second}, 'L'};
                    else if (cnt == 3)
                        parent[cr][cc] = {{par.first, par.second}, 'U'};
                    else
                        parent[cr][cc] = {{par.first, par.second}, 'D'};
                    if (cr == 0 || cr == n - 1 || cc == 0 || cc == m - 1)
                    {
                        flag = true;
                        dr = cr, dc = cc;
                        break;
                    }
                }
            }
            if (flag)
                break;
        }
        if (flag)
            break;
        while (!q1.empty())
        {
            Aq.push({q1.front().first, q1.front().second});
            q1.pop();
        }
        while (!q2.empty())
        {
            monstersQ.push({q2.front().first, q2.front().second});
            q2.pop();
        }
    }
    while (!Aq.empty())
        Aq.pop();
    while (!monstersQ.empty())
        monstersQ.pop();
}

bool is_outer(int i, int j)
{
    return i == 0 || i == n - 1 || j == 0 || j == m - 1;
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
                monsters.push({i, j});
        }
    }
    if (is_outer(sr, sc))
    {
        cout << "YES\n"
             << 0 << endl;
        return 0;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            parent[i][j] = {{-1, -1}, 'N'};
        }
    }
    flag = false;
    dr = 0, dc = 0;
    bfs(sr, sc);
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