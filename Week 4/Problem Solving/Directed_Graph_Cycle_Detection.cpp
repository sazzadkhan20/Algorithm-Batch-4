// DFS

#include <bits/stdc++.h>

using namespace std;
const int N = 55;
vector<int> adjList[N];
bool visited[N];
bool pathVisit[N];
bool cycleDetect;

void dfs(int src)
{
    visited[src] = true;
    pathVisit[src] = true;
    for (int child : adjList[src])
    {
        if (cycleDetect)
            return;
        if (pathVisit[child])
            cycleDetect = true;
        if (!visited[child])
            dfs(child);
    }
    pathVisit[src] = false;
}

int main()
{
    int vertices;
    cin >> vertices;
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
    memset(pathVisit, false, sizeof(pathVisit));
    cycleDetect = false;
    for (int i = 1; i <= vertices; i++)
    {
        if (!visited[i])
            dfs(i);
    }
    if (cycleDetect)
        cout << 1 << endl;
    else
        cout << 0 << endl;
}