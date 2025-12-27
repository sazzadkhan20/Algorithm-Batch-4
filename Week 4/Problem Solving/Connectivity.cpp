// DSU

#include <bits/stdc++.h>

using namespace std;
const int N = 105;
int parent[N];
int dsuSize[N];

void dsu_initialize(int n)
{
    for (int i = 1; i <= n; i++)
    {
        parent[i] = i;
        dsuSize[i] = 1;
    }
}

int dsu_find(int node)
{
    if (parent[node] == node)
        return node;
    return parent[node] = dsu_find(parent[node]);
}

void dsu_union(int node1, int node2)
{
    if (dsuSize[node1] < dsuSize[node2])
    {
        swap(node1, node2);
    }
    parent[node2] = node1;
    dsuSize[node1] += dsuSize[node2];
}

int main()
{
    int vertices, edges;
    cin >> vertices >> edges;
    dsu_initialize(vertices);
    while (edges--)
    {
        int v1, v2;
        cin >> v1 >> v2;
        int leader1 = dsu_find(v1);
        int leader2 = dsu_find(v2);
        if (leader1 != leader2)
            dsu_union(leader1, leader2);
    }
    int counter = 0;
    for (int i = 1; i <= vertices; i++)
    {
        if (parent[i] == i)
            counter++;
    }
    if (counter > 1)
        cout << "NO\n";
    else
        cout << "YES\n";
}