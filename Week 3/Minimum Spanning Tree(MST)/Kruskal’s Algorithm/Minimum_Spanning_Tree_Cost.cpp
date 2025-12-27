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
vector<Edge> edgeList;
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

bool compare(Edge l, Edge r)
{
    return l.cost <= r.cost;
}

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
    set<pair<pair<int, int>, int>> s;
    while (edges--)
    {
        int n1, n2, c;
        cin >> n1 >> n2 >> c;
        s.insert({{n1, n2}, c});
    }
    for (auto it = s.begin(); it != s.end(); it++)
    {
        edgeList.push_back(Edge(it->first.first, it->first.second, it->second));
    }
    sort(edgeList.begin(), edgeList.end(), compare);
    dsu_initialize(vertices);
    int totalCost = 0;
    // MST Implement
    for (Edge node : edgeList)
    {
        node.show();
    }
    // for (Edge node : edgeList)
    // {
    //     int leader1 = dsu_find(node.node1);
    //     int leader2 = dsu_find(node.node2);
    //     if (leader1 != leader2)
    //     {
    //         dsu_union(node.node1, node.node2);
    //         totalCost += node.cost;
    //     }
    // }
    // cout << "Total Cost(MST): " << totalCost << endl;
    // for (int i = 0; i < vertices; i++)
    //     cout << parent[i] << " ";
}