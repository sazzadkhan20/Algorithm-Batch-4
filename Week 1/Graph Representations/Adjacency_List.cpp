#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n,e;
    cin>>n>>e;
    vector<int> m[n];
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        m[a].push_back(b);
        m[b].push_back(a); //Undirected Graph
    }
    // for(int i=0; i<m[1].size(); i++)
    // {
    //     cout<<m[1][i]<<" ";
    // }
    for(int val : m[4])
    {
        cout<<val<<" ";
    }
    return 0;
}