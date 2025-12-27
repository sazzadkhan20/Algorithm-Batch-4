#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 100;
int vertices, edges;
int path[N][N];

void all_pair_shortest_path()
{
    for (int k = 0; k < vertices; k++)
    {
        for (int i = 0; i < vertices; i++)
        {
            for (int j = 0; j < vertices; j++)
            {
                if (path[i][k] != INT_MAX && path[k][j] != INT_MAX)
                {
                    if (path[i][k] + path[k][j] < path[i][j])
                        path[i][j] = path[i][k] + path[k][j];
                }
            }
        }
    }
}

int main()
{
    cin >> vertices >> edges;
    for (int i = 0; i < vertices; i++)
    {
        for (int j = 0; j < vertices; j++)
        {
            if (i == j)
                path[i][j] = 0;
            else
                path[i][j] = INT_MAX;
        }
    }
    while (edges--)
    {
        int v1, v2, cost;
        cin >> v1 >> v2 >> cost;
        path[v1][v2] = cost;
    }
    all_pair_shortest_path();
    bool cycle = false;
    for (int i = 0; i < vertices; i++)
    {
        if (path[i][i] < 0)
        {
            cycle = true;
            break;
        }
    }
    if (cycle)
        cout << "Negative Cycle Detected,No Result\n";
    else
    {
        for (int i = 0; i < vertices; i++)
        {
            for (int j = 0; j < vertices; j++)
            {
                if (path[i][j] == INT_MAX)
                    cout << "a ";
                else
                    cout << path[i][j] << " ";
            }
            cout << endl;
        }
    }
}