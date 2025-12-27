#include<bits/stdc++.h>

using namespace std;

const int N = 1e5 + 5;
vector<int> v[N];
int visited[N];
int component = 0;
int counter = 0;

void BFS_traversal(int src)
{
   if(!visited[src]) component++;
   else  return;
   queue <int> q;
   q.push(src);
   visited[src] = true;
   while(!q.empty())
   {
    //Node out of the Queue
     int p = q.front();
     q.pop();

     //Operation
     cout<<p<<" ";
     
    //Push in Queue
    for(int x : v[p])
    {
        if(!visited[x])
        {
            q.push(x);
            visited[x] = true;
        }
    }
   }
}

void DFS_Traversal(int src)
{
    counter++;
    cout<<src<<" ";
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
   // int src;
   // cin>>src;
   // DFS_Traversal(src);
   // cout<<counter<<endl;
   for(int i=0; i<n; i++)
   {
      if(!visited[i])
      {
         component++;
         DFS_Traversal(i);
      }
   }
   cout<<endl<<"Number of componenets : "<<component<<endl;
}