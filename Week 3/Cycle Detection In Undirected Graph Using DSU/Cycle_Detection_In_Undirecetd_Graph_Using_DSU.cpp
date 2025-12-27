#include <bits/stdc++.h>

using namespace std;

const int N = 1e5 + 5;
vector<pair<int, int>> edgeList;
vector<int> adj[N];
int parent[N];
int level[N];
bool cycleCheck;

void dsu_initialize(int n)
{
    for (int i = 0; i <= n; i++)
    {
        parent[i] = -1;
        level[i] = 0;
    }
}

int dsu_find(int node)
{
    if (parent[node] == -1)
        return node;
    return parent[node] = dsu_find(parent[node]); // Optimize
}

void dsu_union(int node1, int node2)
{
    int leader1 = dsu_find(node1);
    int leader2 = dsu_find(node2);
    if (leader1 == leader2)
    {
        cycleCheck = true;
        return;
    }
    if (level[leader1] > level[leader2])
    {
        parent[leader2] = leader1;
    }
    else if (level[leader2] > level[leader1])
    {
        parent[leader1] = leader2;
    }
    else
    {
        parent[leader2] = leader1;
        level[leader1]++;
    }
}

int main()
{
    int vertices, edges;
    cin >> vertices >> edges;
    while (edges--)
    {
        int v1, v2;
        cin >> v1 >> v2;
        edgeList.push_back({v1, v2});
        adj[v1].push_back(v2);
        adj[v2].push_back(v1);
    }
    bool pathVisit[1000][1000];
    dsu_initialize(vertices);
    memset(pathVisit, false, sizeof(pathVisit));
    cycleCheck = false;
    // EdgeList
    //  for (auto edge : edgeList)
    //  {
    //      dsu_union(edge.first, edge.second);
    //  }
    // Adjacency List
    for (int i = 0; i < vertices; i++)
    {
        for (int node : adj[i])
        {
            if (!pathVisit[i][node])
            {
                dsu_union(i, node);
                pathVisit[i][node] = true;
                pathVisit[node][i] = true;
            }
        }
    }
    if (cycleCheck)
        cout << "Cycle Detected\n";
    else
        cout << "No Cycle Detected\n";
}