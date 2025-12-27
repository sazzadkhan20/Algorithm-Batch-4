//Just hudai Practice--
//Bellman Ford Algorithm best used for Directed Graph
//For Undirected Graph might some isues 


#include<bits/stdc++.h>

using namespace std;
const int  N = 100;
vector<pair<pair<int,int>,int>> edgeList;
int dis[N];
int parent[N];
vector<int> graph[N];
bool visit[N];

void addEdgeList(int v1,int v2,int cost)
{
    edgeList.push_back({{v1,v2},cost});
}

void bellmanford()
{
    for(pair<pair<int,int>,int> edge: edgeList)
    {
        pair<int,int> connectedNode = edge.first;
        int firstConnectedNode = connectedNode.first;
        int secondConnectedNode = connectedNode.second;
        int cost = edge.second;
        //cout<<INT_MAX<<endl;
        //Path Relaxation check for first Node
        if(dis[firstConnectedNode] < INT_MAX)
        {
            //Path Relaxation
            if(dis[firstConnectedNode] + cost < dis[secondConnectedNode])
            dis[secondConnectedNode] = dis[firstConnectedNode] + cost; 
        }
    }
}

void bfs_parent_track(int src)
{
    queue<int> q;
    q.push(src);
    visit[src] = true;
    while(!q.empty())
    {
        int p = q.front();
        q.pop();

        for(auto ch : graph[p])
        {
            if(!visit[ch])
            {
                visit[ch] = true;
                parent[ch] = p;
                q.push(ch);
            }
        }
    }
}

bool negative_cycle_detection()
{
    for(auto  edge: edgeList)
    {
        pair<int,int> connectedNode = edge.first;
        int firstConnectedNode = connectedNode.first;
        int secondConnectedNode = connectedNode.second;
        int cost = edge.second;
        if(dis[firstConnectedNode] < INT_MAX && (parent[firstConnectedNode] != secondConnectedNode || parent[secondConnectedNode] != firstConnectedNode) && dis[firstConnectedNode] + cost < dis[secondConnectedNode])
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int vertices,edges;
    cin>>vertices>>edges;
    while(edges--)
    {
       int v1,v2,cost;
       cin>>v1>>v2>>cost;
       graph[v1].push_back(v2);
       graph[v1].push_back(v2);//undirected Graph
       addEdgeList(v1,v2,cost);
       addEdgeList(v2,v1,cost); //undirected graph
    }
   for(int i=0; i<N; i++) dis[i] = INT_MAX;
   int src;
   cin>>src;
   dis[src] =  0;
   memset(parent,-1,sizeof(parent));
   memset(visit,false,sizeof(visit));
   bfs_parent_track(src);
   //for(int i=0; i<vertices; i++) cout<<parent[i]<<" ";
   for(int i=1; i<vertices; i++) bellmanford();
   if(negative_cycle_detection()) cout<<"Negative Cycle Detected,No Answer\n";
   else for(int i=0; i<vertices; i++) cout<<i<<" ->"<<dis[i]<<" "<<endl;
}