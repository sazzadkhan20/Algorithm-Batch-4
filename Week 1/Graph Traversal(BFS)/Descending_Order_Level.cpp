#include<bits/stdc++.h>

using namespace std;

vector <int> v[1000];
bool visited[1000];

vector<int> BFS_traversal_with_level_track(int src,int lev)
{
    vector<int> v1;
    memset(visited,false,sizeof(visited));
    queue<pair<int,int>> q;
    q.push({src,0});
    visited[src] = true;
    while(!q.empty())
    {
        pair<int,int> par = q.front();
        q.pop();
        int p = par.first;
        int level = par.second;
        if(level == lev) v1.push_back(p);
        for(int connectedNode: v[p])
        {
            if(!visited[connectedNode])
            {
                q.push({connectedNode,level+1});
                visited[connectedNode] = true;
            }
        }
    }
    return v1;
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
    int lev;
    cin>>lev;
    vector<int> v1 = BFS_traversal_with_level_track(0,lev);
    sort(v1.begin(),v1.end(),greater<int>());
    for(auto x : v1) cout<<x<<" ";
}