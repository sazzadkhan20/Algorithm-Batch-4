#include<bits/stdc++.h>

using namespace std;

vector<int> v[1000];
int visited[1000];
int parent[1000];

void BFS_path_print(int src)
{
    memset(visited,false,sizeof(visited));
    memset(parent,-1,sizeof(parent));
    queue<int> q;
    q.push(src);
    visited[src] = true;
    while(!q.empty())
    {
        int p = q.front();
        q.pop();

        for(int x : v[p])
        {
           if(!visited[x])
           {
              q.push(x);
              visited[x] = true;
              parent[x] = p;
           }
        }
    }
}

int main()
{
    int n,e;
    cin>>n>>e;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        v[a].push_back(b);
        v[b].push_back(a);//Undirected
    }
    int src,destination;
    cin>>src>>destination;
    BFS_path_print(src);
    // for(int i=0; i<n; i++)
    // {
    //     cout<<parent[i]<<endl;
    // }
    vector<int> path;
    int x = destination;
    while(x != -1)
    {
        path.push_back(x);
        x = parent[x];
    }
    reverse(path.begin(),path.end());
    cout<<"Path from "<<src<<" to "<<destination<<" : ";
    for(auto val : path)
    {
        cout<<val<<" ";
    }

}