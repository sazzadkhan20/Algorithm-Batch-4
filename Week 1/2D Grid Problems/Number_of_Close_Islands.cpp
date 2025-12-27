// One Process----(Use Boundary DFS)

// LeetCode Problem
#include <bits/stdc++.h>

using namespace std;

class Solution
{
public:
    int n, m;
    vector<vector<int>> v;
    vector<pair<int, int>> p = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

    bool valid(int i, int j)
    {
        return i >= 0 && i < n && j >= 0 && j < m;
    }

    void dfs(int sr, int sc)
    {
        v[sr][sc] = 1;
        for (auto child : p)
        {
            int cr = sr + child.first;
            int cc = sc + child.second;
            if (valid(cr, cc) && v[cr][cc] == 0)
                dfs(cr, cc);
        }
    }

    int closedIsland(vector<vector<int>> &grid)
    {
        n = grid.size();
        m = grid[0].size();
        v = grid;
        int numberofClosedIsland = 0;

        // Boundary DFS--
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (i == 0 || j == 0 || i == n - 1 || j == m - 1)
                {
                    if (v[i][j] == 0)
                    {
                        dfs(i, j);
                    }
                }
            }
        }
        // Inner DFS
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (v[i][j] == 0)
                {
                    numberofClosedIsland++;
                    dfs(i, j);
                }
            }
        }
        return numberofClosedIsland;
    }
};

int main()
{
}

// Another Process---(Use BFS)
//  #include<bits/stdc++.h>

// using namespace std;

// class Solution {
// public:
//     int n,m;
//     vector<vector<int>> v;
//     bool visit[101][101];
//     vector<pair<int,int>> p = {{0,1},{0,-1},{-1,0},{1,0}};
//     int numberofClosedIsland = 0;

//     bool invalid(int i,int j)
//     {
//         return i == 0 || i == n-1 || j == 0 || j == m-1;
//     }
//     void BFS_2D_Grid(int  si,int sj)
//     {
//         queue<pair<int,int>> q;
//         q.push({si,sj});
//         visit[si][sj] = true;
//         vector<pair<int,int>> visited;
//         visited.push_back(q.front());
//         while(!q.empty())
//         {
//             pair<int,int> par = q.front();
//             q.pop();

//             for(auto child : p)
//            {
//             int ci = par.first + child.first;
//             int cj = par.second + child.second;
//             if(invalid(ci,cj) && v[ci][cj] == 0)
//             {
//                 numberofClosedIsland--;
//                 for(auto pa : visited)
//                 {
//                     visit[pa.first][pa.second] = false;
//                 }
//                 return;
//             }
//             else if(!visit[ci][cj] && v[ci][cj] == 0)
//             {
//                 q.push({ci,cj});
//                 visit[ci][cj] = true;
//                 visited.push_back({ci,cj});
//             }
//            }
//         }
//     }
//     int closedIsland(vector<vector<int>>& grid) {
//         n = grid.size();
//         m = grid[0].size();
//         v = grid;
//         memset(visit,false,sizeof(visit));
//         for(int i=1; i<n-1; i++)
//         {
//             for(int j=1; j<m-1; j++)
//             {
//                 if(!visit[i][j] && v[i][j] == 0)
//                 {
//                     numberofClosedIsland++;
//                     BFS_2D_Grid(i,j);
//                 }
//             }
//         }
//         return numberofClosedIsland;
//     }
// };

// int main()
// {

// }
