#include<bits/stdc++.h>

using namespace std;
char mat[20][20];
bool visit[20][20];
int n,m;
int level[20][20];

vector <pair<int,int>> p = {{0,1},{0,-1},{-1,0},{1,0}};

bool valid(int i,int j)
{
   return i>=0 && i<n && j>=0 && j<m;
}

void Gird2D_BFS_Traversal(int si,int sj)
{
    memset(visit,false,sizeof(visit));
    memset(level,-1,sizeof(level));
    queue<pair<int,int>> q;
    q.push({si,sj});
    visit[si][sj] = true;
    level[si][sj] = 0;
    
    while(!q.empty())
    {
        pair <int,int> par = q.front();
        q.pop();

        //cout<<par.first<<" "<<par.second<<endl;

        for(auto ch : p)
        {
            int ci = par.first + ch.first;
            int cj = par.second + ch.second;
           if(valid(ci,cj) && !visit[ci][cj])
           {
              q.push({ci,cj});
              visit[ci][cj] = true;
              level[ci][cj] = level[par.first][par.second] + 1;
           }
        } 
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
   Gird2D_BFS_Traversal(si,sj);
   cout<<level[2][3]<<endl;
}