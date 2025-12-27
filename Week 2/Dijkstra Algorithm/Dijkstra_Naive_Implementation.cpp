#include <bits/stdc++.h>

using namespace std;
const int N = 1e5;
vector<pair<int, int>> weightedGraph[N];
int dis[N];

void addEdge(int v1, int v2, int cost)
{
    weightedGraph[v1].push_back({v2, cost});
    weightedGraph[v2].push_back({v1, cost}); // Undirected Graph
}

void dijkstra(int src)
{
    queue<pair<int, int>> q;
    q.push({src, 0});
    dis[src] = 0;
    while (!q.empty())
    {
        pair<int, int> p = q.front();
        q.pop();
        int nodeValue = p.first;
        int currentCost = p.second;
        // cout<<p.first<<" "<<p.second<<endl;
        for (auto ch : weightedGraph[nodeValue])
        {
            int child = ch.first;
            int childCost = ch.second;
            // path Relaxation
            if (currentCost + childCost < dis[child])
            {
                dis[child] = currentCost + childCost;
                q.push({child, currentCost + childCost});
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
    // memset(dis,1000,sizeof(dis));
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