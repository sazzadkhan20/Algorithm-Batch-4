#include <bits/stdc++.h>

using namespace std;
const int N = 1e5;
int parent[N];

void DSU_initialize(int n)
{
    for (int i = 0; i < n; i++)
        parent[i] = -1;
}

// Find Naive Version --O(N)
int DSU_find(int node)
{
    if (parent[node] == -1)
        return node;
    return DSU_find(parent[node]);
}

// Union Naive Version --
void DSU_union(int node1, int node2)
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
    // Union
    parent[leader2] = leader1;
}

int main()
{
    int n;
    cin >> n;
    DSU_initialize(n);
    DSU_union(1, 2);
    DSU_union(3, 1);
    DSU_union(4, 5);
    DSU_union(5, 6);
    cout << DSU_find(1) << endl;
    cout << DSU_find(4) << endl;
}