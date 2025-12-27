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
    int leader = DSU_find(parent[node]);
    // Path Compression Optimization
    parent[node] = leader;
    return leader;
}

// Union Optimization --Structure--one way
void DSU_union_by_size(int node1, int node2)
{
    // Find
    int leader1 = DSU_find(node1);
    int leader2 = DSU_find(node2);

    // Same Group Element Check
    if (leader1 == leader2)
    {
        cout << "Union not Possible\n";
        return;
    }

    // Union By size
    if (dsuSize[leader1] > dsuSize[leader2])
    {
        parent[leader2] = leader1;
        dsuSize[leader1] += dsuSize[leader2];
    }
    else
    {
        parent[leader1] = leader2;
        dsuSize[leader2] += dsuSize[leader1];
    }
}

// Another way
void DSU_union_by_rank(int node1, int node2)
{
    // Find
    int leader1 = DSU_find(node1);
    int leader2 = DSU_find(node2);
    // Same Group element check
    if (leader1 == leader2)
    {
        cout << "Union not Possible\n";
        return;
    }

    // Union by Level/Rank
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
    int n;
    cin >> n;
    DSU_initialize(n);
    // DSU_union_by_size(1, 2);
    // DSU_union_by_size(3, 1);
    // DSU_union_by_size(4, 5);
    // DSU_union_by_size(5, 6);
    // DSU_union_by_size(3, 4);
    DSU_union_by_rank(1, 2);
    DSU_union_by_rank(3, 1);
    DSU_union_by_rank(4, 5);
    DSU_union_by_rank(5, 6);
    DSU_union_by_rank(4, 3);
    cout << DSU_find(1) << endl;
    cout << DSU_find(4) << endl;
    cout << level[1] << endl;
    // cout << dsuSize[5] << endl;
}