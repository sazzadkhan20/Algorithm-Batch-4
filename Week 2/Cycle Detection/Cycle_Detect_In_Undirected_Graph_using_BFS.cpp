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

void cycle_dectection_using_bfs(int src)
{
   queue<int> q;
   q.push(src);
   visit[src] = true;
   while(!q.empty())
   {
      int p = q.front();
      q.pop();

      for(int connectedNode : graph[p])
      {
          if(!visit[connectedNode])
          {
             q.push(connectedNode);
             visit[connectedNode] = true;
             parent[connectedNode] = p;
          }
          else if(visit[connectedNode] && parent[p] != connectedNode)
          {
             cycleCheck = true;
          }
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
    for(int i=0; i<vertices; i++)
    {
        if(!visit[i]) cycle_dectection_using_bfs(i);
    }
    if(cycleCheck) cout<<"Cycle Detected\n";
    else cout<<"No Cycle Detected\n";
}