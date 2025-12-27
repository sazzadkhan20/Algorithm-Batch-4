#include<bits/stdc++.h>

using namespace std;
const int N = 1e5 + 5;
vector<int> graph[N];
bool visit[N];
int  parent[N];
bool cycleCheck;


void addEdge(int vertex1,int vertex2)
{
    graph[vertex1].push_back(vertex2);
    graph[vertex2].push_back(vertex1); //Undirected Graph
}

void cycle_dectection_using_dfs(int src)
{
    visit[src] = true;
    for(int connectedNode : graph[src])
    {
        if(cycleCheck) return;
        if(visit[connectedNode] && parent[src] != connectedNode) cycleCheck = true;
        if(!visit[connectedNode])
        {
            parent[connectedNode] = src;
            cycle_dectection_using_dfs(connectedNode);
        }
    }
}

int main()
{
    int vertices,edges;
    cin>>vertices>>edges;
    while(edges--)
    {
        int vertex1,vertex2;
        cin>>vertex1>>vertex2;
        addEdge(vertex1,vertex2);
    }
    cycleCheck = false;
    memset(visit,false,sizeof(visit));
    memset(parent,-1,sizeof(parent));
    for(int i=1; i<vertices; i++)
    {
        if(!visit[i]) cycle_dectection_using_dfs(i);
    }
    if(cycleCheck) cout<<"Cycle Detected\n";
    else cout<<"No Cycle Detected\n";
}