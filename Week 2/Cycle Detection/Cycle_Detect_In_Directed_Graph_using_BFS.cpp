//Vul Process-----

// #include<bits/stdc++.h>

// using namespace std;
// const int N = 1e5 + 5;
// vector<int> graph[N];
// bool visit[N];
// bool cycleCheck;


// void addEdge(int vertex1,int vertex2)
// {
//     graph[vertex1].push_back(vertex2);//Directed Graph
// }

// void cycle_dectection_using_bfs(int src)
// {
//    queue<int> q;
//    q.push(src);
//    visit[src] = true;
//    while(!q.empty())
//    {
//       int p = q.front();
//       q.pop();

//       for(int connectedNode : graph[p])
//       {
//          if(visit[connectedNode])
//           {
//              cycleCheck = true;
//           }
//           if(!visit[connectedNode])
//           {
//              q.push(connectedNode);
//              visit[connectedNode] = true;
//           }
//       }
//    }

// }

// int main()
// {
//     int vertices,edges;
//     cin>>vertices>>edges;
//     while(edges--)
//     {
//         int vertex1,vertex2;
//         cin>>vertex1>>vertex2;
//         addEdge(vertex1,vertex2);
//     }
//     cycleCheck = false;
//     memset(visit,false,sizeof(visit));
//     for(int i=0; i<vertices; i++)
//     {
//         if(!visit[i]) cycle_dectection_using_bfs(i);
//     }
//     if(cycleCheck) cout<<"Cycle Detected\n";
//     else cout<<"No Cycle Detected\n";
// }