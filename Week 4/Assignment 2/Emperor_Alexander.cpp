#include <bits/stdc++.h>
#define ll long long int

using namespace std;
class Edge
{
public:
    int node1, node2;
    ll weight;
    Edge(int node1, int node2, int weight)
    {
        this->node1 = node1;
        this->node2 = node2;
        this->weight = weight;
    }
};
const int N = 1e5 + 1;
vector<Edge> edgeList;
int parent[N];
int dsuSize[N];

void dsu_initialize(int n)
{
    for (int i = 1; i <= n; i++)
    {
        parent[i] = -1;
        dsuSize[i] = 1;
    }
}

int dsu_find(int node)
{
    if (parent[node] == -1)
        return node;
    return parent[node] = dsu_find(parent[node]);
}

void dsu_union(int leader1, int leader2)
{
    if (dsuSize[leader1] < dsuSize[leader2])
        swap(leader1, leader2);
    dsuSize[leader1] += dsuSize[leader2];
    parent[leader2] = leader1;
}

bool compare(Edge l, Edge r)
{
    return l.weight < r.weight;
}
int main()
{
    int vertices, edges;
    cin >> vertices >> edges;
    while (edges--)
    {
        int v1, v2;
        ll cost;
        cin >> v1 >> v2;
        cin >> cost;
        edgeList.push_back(Edge(v1, v2, cost));
    }
    sort(edgeList.begin(), edgeList.end(), compare);
    dsu_initialize(vertices);
    ll removeRoadNum = 0;
    ll minCost = 0;
    for (Edge edge : edgeList)
    {
        int leader1 = dsu_find(edge.node1);
        int leader2 = dsu_find(edge.node2);
        if (leader1 != leader2)
        {
            dsu_union(leader1, leader2);
            minCost += edge.weight;
        }
        else
            removeRoadNum++;
    }
    ll cnt = 0; // component Count
    for (int i = 1; i <= vertices; i++)
    {
        if (parent[i] == -1)
            cnt++;
    }
    if (cnt > 1)
        cout << "Not Possible" << endl;
    else
        cout << removeRoadNum << " " << minCost << endl;
    return 0;
}