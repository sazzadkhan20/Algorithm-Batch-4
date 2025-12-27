#include<bits/stdc++.h>

using namespace std;

const int N = 1e5 + 5;
vector<int> v[N];
int visited[N];
int component = 0;
int counter;

void DFS_Traversal(int src)
{
    counter++;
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
   vector<int> node;
   for(int i=0; i<n; i++)
   {
      if(!visited[i])
      {
         component++;
         counter = 0;
         DFS_Traversal(i);
         node.push_back(counter);
      }
   }
   sort(node.begin(),node.end());
   for(int val : node) cout<<val<<" ";
   //cout<<endl<<"Number of componenets : "<<component<<endl;
}