
#include<iostream>
#include<vector>
#include<queue>
#include<set>
using namespace std ;

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
                vector<vector<pair<int,int>>> adj(n);
                int n1 = flights.size();
                for(int i=0 ;i<n1 ;i++){
                    int u = flights[i][0];
                    int v = flights[i][1];
                    int wt = flights[i][2];
                    adj[u].push_back({v,wt});
                }

                 
        queue< pair<int,pair<int,int>>>q; 
                q.push({0,{src,0}});
                vector<int>dist(n,INT_MAX);
                dist[src]=0;
                
                while(!q.empty()){
                    int k1 = q.front().first ;
                    int node = q.front().second.first ;
                    int val = q.front().second.second ;
                    
                      q.pop();

                       if(k1>k)continue ;

                      for(auto it : adj[node]){
                           //if(k1 == k+1) continue ;
                           int v =  it.first ;
                           int wt = it.second;
                             if(dist[node]+wt < dist[v] && k1<=k ){
                                dist[v] = dist[node]+wt ;
                                q.push({k1+1, {v,dist[v]}});
                             }
                      }
                }
                if(dist[dst] == INT_MAX)return -1;
                return dist[dst];
                      
    }
};