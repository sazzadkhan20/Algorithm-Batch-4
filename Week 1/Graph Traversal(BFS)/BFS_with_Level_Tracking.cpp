#include<bits/stdc++.h>

using namespace std;

vector <int> v[1000];
bool visited[1000];
int level[1000];

void BFS_traversal_with_level_track(int src)
{
    memset(visited,false,sizeof(visited));
    memset(level,-1,sizeof(level));
    queue<int> q;
    q.push(src);
    visited[src] = true;
    level[src] = 0;
    while(!q.empty())
    {
        int p = q.front();
        q.pop();

        for(int connectedNode: v[p])
        {
            if(!visited[connectedNode])
            {
                q.push(connectedNode);
                visited[connectedNode] = true;
                level[connectedNode] = level[p]+1;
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
      v[b].push_back(a); 
   }
   int src;
   cin>>src;
   BFS_traversal_with_level_track(src);
   for(int i=0; i<n; i++)
   {
      cout<<"Node Value: "<<i<<" and level : "<<level[i]<<endl;
   }
}