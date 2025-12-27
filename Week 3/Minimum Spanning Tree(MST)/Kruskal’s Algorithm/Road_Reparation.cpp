#include <bits/stdc++.h>

using namespace std;

class Edge
{
public:
    int node1;
    int node2;
    long long int cost;
    Edge(int n1, int n2, long long int c)
    {
        node1 = n1;
        node2 = n2;
        cost = c;
    }
};
class compare
{
public:
    bool operator()(Edge l, Edge r)
    {
        return l.cost > r.cost;
    }
};
vector<Edge> edgeList;
const int N = 200005;
vector<int> adjList[N];
int parent[N];
int level[N];
bool visit[N];

void dsu_initialize(int n)
{
    for (int i = 0; i <= n; i++)
    {
        parent[i] = -1;
        level[i] = 0;
        visit[i] = false;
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
    if (level[leader1] > level[leader2])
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
        int n1, n2;
        long long int c;
        cin >> n1 >> n2;
        cin >> c;
        adjList[n1].push_back(n2);
        adjList[n2].push_back(n1);
        pq.push(Edge(n1, n2, c));
    }
    dsu_initialize(vertices);
    int nodeCount = 0;
    long long int totalCost = 0;
    while (!pq.empty())
    {
        Edge node = pq.top();
        int leader1 = dsu_find(node.node1);
        int leader2 = dsu_find(node.node2);
        if (leader1 != leader2)
        {
            totalCost += node.cost;
            dsu_union(leader1, leader2);
            nodeCount++;
        }
        pq.pop();
    }
    if (nodeCount == vertices - 1)
        cout << totalCost << endl;
    else
        cout << "IMPOSSIBLE\n";
}