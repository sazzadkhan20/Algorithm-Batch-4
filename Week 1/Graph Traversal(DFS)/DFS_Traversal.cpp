#include<bits/stdc++.h>

using namespace std;

const int N = 1e5 + 5;
vector<int> v[N];
int visited[N];

void DFS_Traversal(int src)
{
    //Jabotiyo Kaj
    cout<<src<<" ";
    //Visit
    visited[src] = true;
    for(int child : v[src])
    {
        if(!visited[child])  DFS_Traversal(child);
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
   int src;
   cin>>src;
   DFS_Traversal(src);
}