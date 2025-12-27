#include <bits/stdc++.h>

using namespace std;

const int N = 1e5 + 5;
vector<int> v[N];
int visited[N];
int component = 0;
int counter;

void DFS_Traversal(int src)
{
   counter++;
   cout << src << " ";
   visited[src] = true;
   for (int child : v[src])
   {
      if (!visited[child])
         DFS_Traversal(child);
   }
}

int main()
{
   int n, e;
   cin >> n >> e;
   // set<pair<int, int>> s;
   while (e--)
   {
      int a, b;
      cin >> a >> b;
      v[a].push_back(b);
      v[b].push_back(a); // Undirected
   }
   // int src;
   // cin>>src;
   // DFS_Traversal(src);
   // cout<<counter<<endl;
   for (int i = 1; i < n; i++)
   {
      if (!visited[i])
      {
         counter = 0;
         DFS_Traversal(i);
         if (counter > 1)
            component++;
      }
   }
   cout << endl
        << "Number of componenets : " << component << endl;
   // for (int i = 0; i < n; i++)
   // {
   //    for (int child : v[i])
   //    {
   //       s.insert({child, i});
   //    }
   // }
   // for (auto it = s.begin(); it != s.end(); it++)
   //    cout << it->first << " " << it->second << endl;
}