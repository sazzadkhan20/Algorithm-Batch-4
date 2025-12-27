#include<bits/stdc++.h>

using namespace std;

char mat[20][20];
bool visit[20][20];
int n,m;
vector<pair<int,int>> p = {{0,1},{0,-1},{-1,0},{1,0}};

bool validity_check(int i,int j)
{
    return (i>=0 && i<n) && (j>=0 && j<m);
}

void Grid2D_DFS_traversal(int si,int sj)
{
   cout<<si<<" "<<sj<<endl;
   visit[si][sj] = true;
   for(auto ch : p)
   {
       int ci = si + ch.first;
       int cj = sj + ch.second;
       if(validity_check(ci,cj) && !visit[ci][cj] && mat[ci][cj] != '#') Grid2D_DFS_traversal(ci,cj);
   }
}

int main()
{
   cin>>n>>m;
   for(int i=0; i<n; i++)
   {
      for(int j=0; j<m; j++)
      {
          cin>>mat[i][j];
      }
   }
   int si,sj;
   cin>>si>>sj;
   memset(visit,false,sizeof(visit));
   Grid2D_DFS_traversal(si,sj);
}