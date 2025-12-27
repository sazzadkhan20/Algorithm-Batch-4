#include <bits/stdc++.h>

using namespace std;
const int N = 1e5 + 5;
vector<int> graph[N];
bool visit[N];

void addRoad(int city1, int city2)
{
    graph[city1].push_back(city2);
    graph[city2].push_back(city1); // Undirected
}

void dfs(int src)
{
    visit[src] = true;
    for (int child : graph[src])
    {
        if (!visit[child])
            dfs(child);
    }
}

int main()
{
    int cities, roads;
    cin >> cities >> roads;
    while (roads--)
    {
        int city1, city2;
        cin >> city1 >> city2;
        addRoad(city1, city2);
    }
    // dfs(1);
    vector<int> v;
    memset(visit, false, sizeof(visit));
    for (int i = 1; i <= cities; i++)
    {
        if (!visit[i])
        {
            v.push_back(i);
            dfs(i);
        }
    }
    if (v.size() > 1)
    {
        cout << v.size() - 1 << endl;
        for (int i = 1; i < v.size(); i++)
        {
            addRoad(i - 1, i); // Permanent Edge/Road Create
            cout << v[i - 1] << " " << v[i] << endl;
        }
    }
    else
        cout << 0 << endl;
}