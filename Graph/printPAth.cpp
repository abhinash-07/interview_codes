#include<vector>
#include<iostream>
#include<queue>

using namespace std ;
class Solution {
  public:
    vector<int> shortestPath(int n, int m, vector<vector<int>>& edges) {
        // Code here
        if(m==0)return {-1};
       vector<vector<pair<int,int>>>adj(n+1);
             for(int i=0 ;i<m ;i++){
                 int u= edges[i][0];
                 int v = edges[i][1];
                 int wt = edges[i][2];
                 adj[u].push_back({v,wt});
                 adj[v].push_back({u,wt});
             }
             
             vector<int>dist(n+1,INT_MAX);
             dist[1]=0;
             vector<int>parent(n+1,-1);
             parent[1] = -1;
            
            // queue<pair<int,int>>q;
             priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>>pq;
             pq.push({0,1});
             while(!pq.empty()){
                 int val = pq.top().second;
                 int dist1 = pq.top().first;
                 pq.pop();
                 
                 if(dist1>dist[val])continue ;
                 
                 for(auto it:adj[val]){
                     int v =  it.first;
                     int wt = it.second;
                     if(dist[val]+wt < dist[v]){
                         dist[v]= dist[val]+wt;
                         pq.push({dist[v] ,v});
                         parent[v]=val;
                     }
                 }
             }
              
             int src = 1;
             int dest = n;
             
             
             int curr = dest ;
              vector<int>path ;
             while(curr != -1){
                 path.push_back(curr);
                 if(curr == src)break;
                 curr = parent[curr];
             }
             if(dist[n] == INT_MAX)return {-1};
             
             if(path.back() != 1)return {-1};
             path.push_back(dist[n]);
             reverse(path.begin(),path.end());
              return path ;
    }
};

// print path in the dijkstra 