#include<bits/stdc++.h>

using namespace std;

vector <int> v[1000];
bool visited[1000];

void BFS_traversal_with_level_track(int src,int destination)
{
    memset(visited,false,sizeof(visited));
    queue<pair<int,int>> q;
    q.push({src,0});
    visited[src] = true;
    bool flag = false;
    while(!q.empty())
    {
        pair<int,int> par = q.front();
        q.pop();
        int p = par.first;
        int level = par.second;
        if(destination == p)
        {
            cout<<"Shortest Path : "<<level<<endl;
            flag = true;
        }
        for(auto connectedNode: v[p])
        {
            if(!visited[connectedNode])
            {
                q.push({connectedNode,level+1});
                visited[connectedNode] = true;
            }
        }
    }
    if(!flag) cout<<"No connection between "<<src<<" and "<<destination<<endl;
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
      v[b].push_back(a); 
   }
   int src,destination;
   cin>>src>>destination;
   BFS_traversal_with_level_track(src,destination);
}