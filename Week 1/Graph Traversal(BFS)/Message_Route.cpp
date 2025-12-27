#include<bits/stdc++.h>

using namespace std;
const int N = 1e5 + 5; 
vector<int> graph[N];
int parent[N];
bool visit[N];

void addEdge(int v1,int v2)
{
    graph[v1].push_back(v2);
    graph[v2].push_back(v1);
}

void bfs(int src)
{
    queue<int> q;
    q.push(src);
    visit[src] = true;

    while(!q.empty())
    {
        int p = q.front();
        q.pop();

        for(int ch : graph[p])
        {
            if(!visit[ch])
            {
                q.push(ch);
                visit[ch] = true;
                parent[ch] = p;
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
        int v1,v2;
        cin>>v1>>v2;
        addEdge(v1,v2);
    }
    memset(visit,false,sizeof(visit));
    memset(parent,-1,sizeof(parent));
    bfs(1);
    if(parent[vertices] != -1)
    {
        vector <int> v;
        while(vertices != -1)
        {
            v.push_back(vertices);
            vertices = parent[vertices];
        }
        reverse(v.begin(),v.end());
        cout<<v.size()<<endl;
        for(auto x : v) cout<<x<<" ";
    }
    else cout<<"IMPOSSIBLE\n";
}