#include<iostream>
#include<string>
#include<queue>

using namespace std ;

class Solution {
  public:
    bool isCycle(int V, vector<vector<int>>& edges) {
        // Code here
            
            
          vector<int>adj[V+1];
          for(int i=0 ;i<edges.size() ;i++){
               int u = edges[i][0];
               int v = edges[i][1];
               
               adj[u].push_back(v);
               adj[v].push_back(u);
          }
           vector<int>vis(V+1);
          
          for(int i=0 ;i<V ;i++){
              if(!vis[i]){
         
          vis[i]=1;
          queue<pair<int,int>>q;
          q.push({i,-1});
          
          while(!q.empty()){
             int val = q.front().first;
             int parent = q.front().second;
             q.pop();
             for(auto it :adj[val]){
                 if(!vis[it]){
                     q.push({it,val});
                     vis[it]=1;
                 }else{
                     if(it!=parent){
                         return true ;
                     }
                 }
             }
          }
              }}
          return false ;
             
    }
};