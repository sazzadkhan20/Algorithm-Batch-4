#include<bits/stdc++.h>

using namespace std;
char mat[20][20];
bool visit[20][20];
int n,m;

vector <pair<int,int>> p = {{0,1},{0,-1},{-1,0},{1,0}};

bool valid(int i,int j)
{
   return i>=0 && i<n && j>=0 && j<m;
}

void Gird2D_BFS_Traversal(int si,int sj,int di,int dj)
{
    memset(visit,false,sizeof(visit));
    queue<pair<pair<int,int>,int>> q;
    q.push({{si,sj},0});
    visit[si][sj] = true;
    bool flag = false;
    while(!q.empty())
    {
        pair<pair <int,int>,int> par = q.front();
        q.pop();

        if(par.first.first == di && par.first.second == dj)
        {
            cout<<"Shortest Path : "<<par.second<<endl;
            flag = true;
        }

        //cout<<par.first<<" "<<par.second<<endl;
    
        for(auto ch : p)
        {
            int ci = par.first.first + ch.first;
            int cj = par.first.second + ch.second;
           if(valid(ci,cj) && !visit[ci][cj] && mat[ci][cj] == '.')
           {
              q.push({{ci,cj},par.second+1});
              visit[ci][cj] = true;
           }
        } 
    }
    if(!flag) cout<<"No Shortest Path\n";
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
   int si,sj,di,dj;
   cin>>si>>sj>>di>>dj;
   Gird2D_BFS_Traversal(si,sj,di,dj);
}