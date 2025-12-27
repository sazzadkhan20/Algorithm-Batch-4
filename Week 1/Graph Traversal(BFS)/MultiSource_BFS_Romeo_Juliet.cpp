// MultiSource BFS Technique
#include <iostream>
#include <queue>
#include <vector>

using namespace std;
const int N = 1e5 + 5;
vector<int> adjList[N];
pair<bool, int> visit[N]; // Track which Source Visit the node
bool flag;
queue<pair<int, int>> q; // Source track

void addEdge(int v1, int v2)
{
    adjList[v1].push_back(v2);
    adjList[v2].push_back(v1);
}

int bfs()
{
    int steps = 0;
    while (!q.empty())
    {
        steps++;
        queue<pair<int, int>> q1; // With Group Visit (MultiSource)
        while (!q.empty())
        {
            pair<int, int> parent = q.front();
            q.pop();

            for (int child : adjList[parent.first])
            {
                if (!visit[child].first)
                {
                    visit[child].first = true;
                    visit[child].second = parent.second;
                    q1.push({child, parent.second});
                }
                if (visit[child].first && parent.second != visit[child].second)
                {
                    // cout << "Asi\n";
                    flag = true;
                    break;
                }
            }
            if (flag)
            {
                while (!q1.empty())
                    q1.pop();
                break;
            }
        }
        if (flag)
        {
            while (!q.empty())
                q.pop();
            break;
        }
        while (!q1.empty())
        {
            q.push({q1.front().first, q1.front().second});
            q1.pop();
        }
    }
    return steps;
}
int main()
{
    int vertices, edges;
    cin >> vertices >> edges;
    while (edges--)
    {
        int v1, v2;
        cin >> v1 >> v2;
        addEdge(v1, v2);
    }
    int src1, src2, k;
    cin >> src1 >> src2 >> k;
    q.push({src1, src1});
    q.push({src2, src2});
    for (int i = 0; i < vertices; i++)
        visit[i] = {false, -1};
    flag = false;
    int steps = bfs();
    if (flag)
    {
        if (steps <= k)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    else
        cout << "NO\n";
}