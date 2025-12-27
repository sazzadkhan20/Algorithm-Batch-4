#include <bits/stdc++.h>
#define ll long long int
#define pa pair<int, ll>

using namespace std;
const int N = 2e3 + 5;
vector<pa> adjList[N];
ll dis[N];
int parent[N];

class compare
{
public:
    bool operator()(pa l, pa r)
    {
        return l.second > r.second;
    }
};

void addEdge(int v1, int v2, ll cost)
{
    adjList[v1].push_back({v2, cost});
    adjList[v2].push_back({v1, cost});
}

void dijkstra(int src)
{
    priority_queue<pa, vector<pa>, compare> pq;
    pq.push({src, 0});
    dis[src] = 0;
    while (!pq.empty())
    {
        pa par = pq.top();
        pq.pop();

        for (pa child : adjList[par.first])
        {
            int node = child.first;
            int pathCost = child.second;
            if (dis[par.first] + pathCost < dis[node])
            {
                dis[node] = dis[par.first] + pathCost;
                pq.push({node, dis[node]});
                parent[node] = par.first;
            }
        }
    }
}

int main()
{
    int vertices, edges, source, destination;
    cin >> vertices >> edges;
    cin >> source >> destination;
    while (edges--)
    {
        int v1, v2;
        ll cost;
        cin >> v1 >> v2 >> cost;
        addEdge(v1, v2, cost);
    }
    for (int i = 0; i <= vertices; i++)
    {
        dis[i] = INT64_MAX;
        parent[i] = -1;
    }
    dijkstra(source);
    if (dis[destination] < INT64_MAX)
    {
        cout << dis[destination] << endl;
        vector<int> v;
        while (destination != -1)
        {
            v.push_back(destination);
            destination = parent[destination];
        }
        reverse(v.begin(), v.end());
        for (int x : v)
            cout << x << " ";
    }
    else
        cout << -1 << endl;
}