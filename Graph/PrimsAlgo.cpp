#include<iostream>
#include<vector>
#include<queue>
#include<set>
using namespace std ;
class Solution {
  public:
    int spanningTree(int V, vector<vector<int>>& edges) {
        // code here
        priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>> pq ;
        pq.push({0,0});
        vector<int>vis(V,0);
        int n = edges.size();
        vector<pair<int,int>>adj[V];
        for(int i=0 ;i<n ;i++){
            int u = edges[i][0];
            int v = edges[i][1];
            int wt = edges[i][2];
            
            adj[u].push_back({v,wt});
            adj[v].push_back({u,wt});
        }
        
        int sum=0;
        while(!pq.empty()){
            int wt = pq.top().first ;
            int node =pq.top().second;
             pq.pop();
          
            if(vis[node]) continue ;
              sum += wt ;
            vis[node]=1;
            
            for(auto it:adj[node]){
                int u = it.first;
                int wt = it.second;
                
                if(!vis[u]){
                    pq.push({wt , u});
                }
            }
        }
        
        return sum ;
    }
};