#include <bits/stdc++.h>

using namespace std;

class Edge
{
public:
    int node1;
    int node2;
    int cost;
    Edge(int n1, int n2, int c)
    {
        node1 = n1;
        node2 = n2;
        cost = c;
    }
    void show()
    {
        cout << node1 << " " << node2 << " " << cost << "\n";
    }
};
const int N = 1000;
int parent[N];
int level[N];

void dsu_initialize(int n)
{
    for (int i = 0; i < n; i++)
    {
        parent[i] = -1;
        level[i] = 0;
    }
}

class compare
{
public:
    bool operator()(Edge l, Edge r)
    {
        return l.cost > r.cost;
    }
};

int dsu_find(int node)
{
    if (parent[node] == -1)
        return node;
    return parent[node] = dsu_find(parent[node]);
}

void dsu_union(int node1, int node2)
{
    int leader1 = dsu_find(node1);
    int leader2 = dsu_find(node2);
    if (leader1 == leader2)
        return;
    else if (level[leader1] > level[leader2])
        parent[leader2] = leader1;
    else if (level[leader2] > level[leader1])
        parent[leader1] = leader2;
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
    priority_queue<Edge, vector<Edge>, compare> pq;
    while (edges--)
    {
        int n1, n2, c;
        cin >> n1 >> n2 >> c;
        pq.push(Edge(n1, n2, c));
    }
    dsu_initialize(vertices);
    // MST Implement
    for (; !pq.empty();)
    {
        Edge node = pq.top();
        dsu_union(node.node1, node.node2);
        pq.pop();
    }
    for (int i = 0; i < vertices; i++)
        cout << parent[i] << " ";
}