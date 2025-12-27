#include <bits/stdc++.h>
using namespace std;
const int N = 105;
bool visit[N];
int sourceArr[N];
int destinationArr[N];

void addEdge(int v1, int v2, vector<int> adjList[])
{
    adjList[v1].push_back(v2);
    adjList[v2].push_back(v1);
}

void bfs(int sr, vector<int> adjList[])
{
    memset(visit, false, sizeof(visit));
    memset(destinationArr, -1, sizeof(sourceArr));
    queue<int> q;
    q.push(sr);
    visit[sr] = true;
    destinationArr[sr] = 0;
    while (!q.empty())
    {
        int pa = q.front();
        q.pop();

        for (int ch : adjList[pa])
        {
            if (!visit[ch])
            {
                visit[ch] = true;
                q.push(ch);
                destinationArr[ch] = destinationArr[pa] + 1;
            }
        }
    }
}
int main()
{
    int testCase;
    cin >> testCase;
    for (int j = 1; j <= testCase; j++)
    {
        int vertices, edges;
        cin >> vertices >> edges;
        vector<int> adjList[N];
        while (edges--)
        {
            int v1, v2;
            cin >> v1 >> v2;
            addEdge(v1, v2, adjList);
        }
        int sr, des;
        cin >> sr >> des;
        bfs(sr, adjList);
        for (int i = 0; i < vertices; i++)
        {
            sourceArr[i] = destinationArr[i];
        }
        bfs(des, adjList);
        int minTime = INT_MIN;
        for (int i = 0; i < vertices; i++)
        {
            minTime = max(minTime, sourceArr[i] + destinationArr[i]);
        }
        cout << "Case " << j << ": " << minTime << endl;
    }
    return 0;
}
