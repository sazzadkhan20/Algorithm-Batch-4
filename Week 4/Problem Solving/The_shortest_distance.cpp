// BFS

#include <bits/stdc++.h>

using namespace std;
const int N = 1e3 + 5;
vector<int> adjList[N];
bool visited[N];
int dis[N];

void bfs(int src)
{
    queue<int> q;
    q.push(src);
    visited[src] = true;
    while (!q.empty())
    {
        int parent = q.front();
        q.pop();

        for (int child : adjList[parent])
        {
            if (!visited[child])
            {
                q.push(child);
                visited[child] = true;
                dis[child] = dis[parent] + 1;
            }
        }
    }
}

int main()
{
    int vertices, source;
    cin >> vertices >> source;
    for (int i = 1; i <= vertices; i++)
    {
        for (int j = 1; j <= vertices; j++)
        {
            int v;
            cin >> v;
            if (v == 1)
                adjList[i].push_back(j);
        }
    }
    memset(visited, false, sizeof(visited));
    memset(dis, -1, sizeof(dis));
    dis[source] = 0;
    bfs(source);
    for (int i = 1; i <= vertices; i++)
        cout << dis[i] << " ";
}