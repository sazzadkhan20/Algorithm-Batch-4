#include <bits/stdc++.h>
#define pa pair<int, int>

using namespace std;
const int N = 1e5 + 5;
vector<pa> adjList[N];
bool visit[N];
int minimumSpanningCost;

class compare
{
public:
    bool operator()(pa l, pa r)
    {
        return l.second > r.second;
    }
};

void addEdge(int v1, int v2, int cost)
{
    adjList[v1].push_back({v2, cost});
    adjList[v2].push_back({v1, cost});
}

void prims(int src)
{
    priority_queue<pa, vector<pa>, compare> pq;
    pq.push({src, 0});
    visit[src] = true;
    while (!pq.empty())
    {
        pa parent = pq.top();
        pq.pop();
        for (pa child : adjList[parent.first])
        {
            if (!visit[child.first])
            {
                pq.push({child.first, child.second});
            }
        }
        while (!pq.empty() && visit[pq.top().first])
        {
            pq.pop();
        }
        if (!pq.empty())
        {
            minimumSpanningCost += pq.top().second;
            visit[pq.top().first] = true;
        }
    }
}

int main()
{
    int vertiecs, edges;
    cin >> vertiecs >> edges;
    while (edges--)
    {
        int v1, v2, cost;
        cin >> v1 >> v2 >> cost;
        addEdge(v1, v2, cost);
    }
    minimumSpanningCost = 0;
    memset(visit, false, sizeof(visit));
    prims(0);
    cout << "Minimum Spanning Tree Cost: " << minimumSpanningCost << endl;
}