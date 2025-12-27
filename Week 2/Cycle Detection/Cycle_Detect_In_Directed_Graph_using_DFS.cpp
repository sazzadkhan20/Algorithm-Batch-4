#include<bits/stdc++.h>

using namespace std;
const int N = 1e5 + 5;
vector<int> graph[N];
bool visit[N];
bool  pathVisit[N];
bool cycleCheck;
vector<pair<int,int>> destinations;
int parent[N];


void addEdge(int vertex1,int vertex2)
{
    graph[vertex1].push_back(vertex2);//Directed Graph
}

void cycle_dectection_using_dfs(int src)
{
    visit[src] = true;
    pathVisit[src] = true;
    for(int child : graph[src])
    {
        if(pathVisit[child])
        {
            cycleCheck = true;
            destinations.push_back({child,src});
        }
        if(!visit[child])
        {
            cycle_dectection_using_dfs(child);
            parent[child] = src;
        }
    }
    pathVisit[src] = false;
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
    memset(pathVisit,false,sizeof(pathVisit));
    memset(parent,-1,sizeof(parent));
    for(int i=1; i<vertices; i++)
    {
        if(!visit[i]) cycle_dectection_using_dfs(i);
    }
    if(cycleCheck)
    {
        cout<<"Cycle Detected\n";
        int i = 1;
        for(auto pa : destinations)
        {
            vector<int> cyclicPath;
            int des = pa.second;
            cyclicPath.push_back(pa.first);
            while(des != pa.first)
            {
                cyclicPath.push_back(des);
                des = parent[des];
            }
            cyclicPath.push_back(des);
            reverse(cyclicPath.begin(),cyclicPath.end());
            cout<<"Cyclic Path - "<<i<<" is : ";
            i++;
            for(auto x : cyclicPath)
            {
                cout<<x<<" ";
            }
            cout<<endl;
        }
    }
    else cout<<"No Cycle Detected\n";
}