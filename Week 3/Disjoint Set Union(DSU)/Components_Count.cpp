#include <bits/stdc++.h>

using namespace std;
const int N = 1e5;
int parent[N];
int dsuSize[N];
int level[N];

void DSU_initialize(int n)
{
    for (int i = 0; i < n; i++)
    {
        parent[i] = -1;
        dsuSize[i] = 1;
        level[i] = 0;
    }
}

// Find Optimization --O(logN)
int DSU_find(int node)
{
    if (parent[node] == -1)
        return node;
    return parent[node] = DSU_find(parent[node]);
}

void DSU_union(int leader1, int leader2)
{
    if (dsuSize[leader1] < dsuSize[leader2])
        swap(leader1, leader2);
    parent[leader2] = leader1;
    dsuSize[leader1] += dsuSize[leader2];
}

int main()
{
    int vertices, edges;
    cin >> vertices >> edges;
    DSU_initialize(vertices);
    int numberofCycle = 0;
    while (edges--)
    {
        int v1, v2;
        cin >> v1 >> v2;
        int leader1 = DSU_find(v1);
        int leader2 = DSU_find(v2);
        if (leader1 != leader2)
        {
            DSU_union(leader1, leader2);
        }
        else
            numberofCycle++;
    }
    int componentCount = 0;
    for (int i = 0; i < vertices; i++)
    {
        if (parent[i] == -1)
            componentCount++;
    }
    cout << "Number of Components: " << componentCount << endl;
    cout << "Number of Cycle: " << numberofCycle << endl;
}