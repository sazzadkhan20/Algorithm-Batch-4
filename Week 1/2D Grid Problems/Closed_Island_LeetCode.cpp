#include<bits/stdc++.h>

using namespace std;
    int n,m;
    int v[101][101];
    bool visit[101][101];
    vector<pair<int,int>> p = {{0,1},{0,-1},{-1,0},{1,0}};
    int numberofClosedIsland = 0;
    
    bool invalid(int i,int j)
    {
        return i == 0 || i == n-1 || j == 0 || j == m-1;
    }
    void BFS_2D_Grid(int  si,int sj)
    {
        queue<pair<int,int>> q;
        q.push({si,sj});
        visit[si][sj] = true;
        vector<pair<int,int>> visited;
        visited.push_back(q.front());
        while(!q.empty())
        {
            pair<int,int> par = q.front();
            q.pop();

            for(auto child : p)
           {
            int ci = par.first + child.first;
            int cj = par.second + child.second;
            if(v[ci][cj] == 1)
            {
               continue;
            }
            else if(invalid(ci,cj))
            {
                numberofClosedIsland--;
                visit[ci][cj] = true;
                for(auto pa: visited)
                {
                    visit[pa.first][pa.second] = false;
                }
                return;
            }
            else if(!visit[ci][cj] && v[ci][cj] == 0)
            {
                q.push({ci,cj});
                visit[ci][cj] = true;
                visited.push_back({ci,cj});
            }
           }
        }
    }
    int closedIsland() {
        memset(visit,false,sizeof(visit));
        for(int i=1; i<n-1; i++)
        {
            for(int j=1; j<m-1; j++)
            {
                if(!visit[i][j] && v[i][j] == 0)
                {
                    numberofClosedIsland++;
                    BFS_2D_Grid(i,j);
                }
            }
        }
        return numberofClosedIsland;
    }
int main()
{
    cin>>n>>m;
    for(int i=0; i<n; i++)
    {
       for(int j=0; j<m; j++)
       {
          cin>>v[i][j];
       }
    }
   // BFS_2D_Grid(8,8);
    cout<<closedIsland()<<endl;
}
