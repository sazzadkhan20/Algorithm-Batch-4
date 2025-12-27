// BFS

#include <bits/stdc++.h>

using namespace std;
const int N = 5e4 + 5;
vector<int> adjList[N];
bool visited[N];
int parent[N];

void addEdge(int v1, int v2)
{
    adjList[v1].push_back(v2);
    adjList[v2].push_back(v1);
}

int bfs(int src, int des)
{
    queue<pair<int, int>> q;
    q.push({src, 0});
    visited[src] = true;
    int dis = -1;
    while (!q.empty())
    {
        pair<int, int> pa = q.front();
        q.pop();
        if (pa.first == des)
            dis = pa.second;
        for (int child : adjList[pa.first])
        {
            if (!visited[child])
            {
                q.push({child, pa.second + 1});
                visited[child] = true;
                parent[child] = pa.first;
            }
        }
    }
    return dis;
}

int main()
{
    int vertiecs, edges;
    cin >> vertiecs >> edges;
    int source, destination;
    cin >> source >> destination;
    while (edges--)
    {
        int v1, v2;
        cin >> v1 >> v2;
        addEdge(v1, v2);
    }
    memset(visited, false, sizeof(visited));
    memset(parent, -1, sizeof(parent));
    int dis = bfs(source, destination);
    cout << dis << endl;
    if (dis != -1)
    {
        vector<int> v;
        while (destination != -1)
        {
            v.push_back(destination);
            destination = parent[destination];
        }
        reverse(v.begin(), v.end());
        for (int x : v)
        {
            cout << x << " ";
        }
    }
}