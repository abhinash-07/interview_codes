#include<iostream>
#include<vector>
#include<queue>

using namespace std ;


vector<int>shortestPAth(int N , vector<vector<int>>&edges , int M , int src){
     vector<int>adj[N+1];
     for(int i=0 ;i<N ;i++){
        adj[edges[i][0]].push_back(edges[i][1]);
        adj[edges[i][1]].push_back(edges[i][0]);
     }

     vector<int>dist(N+1 , 1e9);
     dist[src] = 0;

     queue<int>q;
     q.push(src);
     while(!q.empty()){
         int node = q.front();
         q.pop();
         for(auto it:adj[node]){

            if(dist[node]+1 <dist[it]){
                dist[it] = dist[node]+1;
                q.push(it);
            }

         }
     }

 return dist ;

}