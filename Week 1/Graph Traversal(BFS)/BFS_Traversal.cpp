#include<bits/stdc++.h>

using namespace std;

vector<int> m[1000];
bool visited[1000];

void BFS_traversal(int src)
{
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
    for(int x : m[p])
    {
        if(!visited[x])
        {
            q.push(x);
            visited[x] = true;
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
        int x,y;
        cin>>x>>y;
        m[x].push_back(y);
        m[y].push_back(x); //Undirected Graph
    }
    int src;
    cin>>src;
    memset(visited,false,sizeof(visited));
    BFS_traversal(src);
}