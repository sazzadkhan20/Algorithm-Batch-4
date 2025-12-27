#include <bits/stdc++.h>

using namespace std;

class cmp
{
public:
    bool operator()(pair<int, int> l, pair<int, int> r)
    {
        return l.second > r.second;
    }
};
const int N = 100;
vector<pair<int, int>> weightedGraph[N];
int dis[N];

void addEdge(int v1, int v2, int cost)
{
    weightedGraph[v1].push_back({v2, cost});
    weightedGraph[v2].push_back({v1, cost}); // Undirected Graph
}

void dijkstra(int src)
{
    priority_queue<pair<int, int>, vector<pair<int, int>>, cmp> pq;
    pq.push({src, 0});
    dis[src] = 0;
    while (!pq.empty())
    {
        pair<int, int> p = pq.top();
        pq.pop();
        int nodeValue = p.first;
        int currentPathCost = p.second;

        for (auto ch : weightedGraph[nodeValue])
        {
            int child = ch.first;
            int pathCost = ch.second;
            // Path Relaxation
            if (currentPathCost + pathCost < dis[child])
            {
                dis[child] = currentPathCost + pathCost;
                pq.push({child, currentPathCost + pathCost});
            }
        }
    }
}

int main()
{
    int vertices, edges;
    cin >> vertices >> edges;
    while (edges--)
    {
        int v1, v2, cost;
        cin >> v1 >> v2 >> cost;
        addEdge(v1, v2, cost);
    }
    for (int i = 0; i < N; i++)
        dis[i] = INT_MAX;
    int src;
    cin >> src;
    dijkstra(src);
    for (int i = 0; i < vertices; i++)
    {
        cout << dis[i] << " ";
    }
}