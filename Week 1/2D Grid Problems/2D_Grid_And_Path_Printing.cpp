#include <bits/stdc++.h>

using namespace std;
int height, width;
char grid[1001][1001];
bool visit[1001][1001];
pair<pair<int, int>, char> parent[1001][1001];
bool flag = false;
int sr, sc, dr, dc = 0;
vector<pair<int, int>> p = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool valid(int i, int j)
{
    return i >= 0 && i < height && j >= 0 && j < width;
}

void bfs_path_traversal()
{
    memset(visit, false, sizeof(visit));
    queue<pair<int, int>> q;
    q.push({sr, sc});
    visit[sr][sc] = true;
    while (!q.empty())
    {
        // Parent out from queue
        pair<int, int> par = q.front();
        q.pop();

        // Operation
        if (par.first == dr && par.second == dc)
            flag = true;

        // Push Connecting Sell in the queue
        int count = 0;
        for (auto ch : p)
        {
            int cr = par.first + ch.first;
            int cc = par.second + ch.second;
            count++;
            if (valid(cr, cc) && !visit[cr][cc] && grid[cr][cc] != '#')
            {
                q.push({cr, cc});
                visit[cr][cc] = true;
                if (count == 1)
                {
                    parent[cr][cc] = {{par.first, par.second}, 'R'};
                }
                else if (count == 2)
                {
                    parent[cr][cc] = {{par.first, par.second}, 'L'};
                }
                else if (count == 3)
                {
                    parent[cr][cc] = {{par.first, par.second}, 'U'};
                }
                else
                {
                    parent[cr][cc] = {{par.first, par.second}, 'D'};
                }
            }
        }
    }
}

int main()
{
    cin >> height >> width;

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'A')
                sr = i, sc = j;
            if (grid[i][j] == 'B')
                dr = i, dc = j;
        }
    }
    bfs_path_traversal();
    if (flag)
    {
        cout << "YES\n";
        vector<char> v;
        while (true)
        {
            if (dr == sr && dc == sc)
                break;
            v.push_back(parent[dr][dc].second);
            int i = parent[dr][dc].first.first;
            int j = parent[dr][dc].first.second;
            dr = i;
            dc = j;
        }
        cout << v.size() << endl;
        for (int i = v.size() - 1; i >= 0; i--)
            cout << v[i];
    }
    else
        cout << "NO\n";
}