#include <bits/stdc++.h>

using namespace std;

const int N = 100;
vector<int> adjList[N];
int parent[N];
vector<pair<int, int>> edgeList;

int main()
{
    int vertiecs, edges;
    cin >> vertiecs >> edges;
    memset(parent, -1, sizeof(parent));
    parent[0] = 0;
    while (edges--)
    {
        int v1, v2;
        cin >> v1 >> v2;
        adjList[v1].push_back(v2);
        adjList[v2].push_back(v1);
        if (parent[v2] == -1)
            parent[v2] = v1;
    }
    for (int i = 0; i < vertiecs; i++)
    {
        for (int child : adjList[i])
        {
            if (parent[child] == i)
            {
                edgeList.push_back({i, child});
                // parent[child] = i;
            }
        }
    }
    for (auto edge : edgeList)
    {
        cout << edge.first << " " << edge.second << endl;
    }
}
