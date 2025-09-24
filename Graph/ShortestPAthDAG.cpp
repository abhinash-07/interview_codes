#include<iostream>
#include<vector>
#include<queue>

using namespace std;

vector<int>shortestPAth(int N, int M , vector<int>edges[], int src){
     vector<pair<int,int>>adj[N];
     for(int i=0 ;i<M ;i++){
        int u =edges[i][0];
        int v = edges[i][1];
        int wt = edges[i][2];
        adj[u].push_back({v,wt});

     } 
      vector<int>indegree(N,0);
      for(int i=0 ;i<N ;i++){
        for(auto it:adj[i]){
            indegree[it.first]++;
        }
      }
      queue<int>q;
      for(int i=0 ;i<N ;i++){
        if(indegree[i] ==0){
            q.push(i);
        }
      }
      vector<int>topoOrder;
      while(!q.empty()){
        int node = q.front();
        q.pop();
        topoOrder.push_back(node);
        for(auto it:adj[node]){
            indegree[it.first]--;
            if(indegree[it.first] ==0){
                q.push(it.first);
            }
        }
      }



       vector<int>dist(N, INT_MAX);
       dist[src]= 0;

        for(auto it: topoOrder){
             if(dist[it] != INT_MAX){
                 for(auto edge : adj[it]){
                    int v = edge.first;
                    int wt = edge.second;
                    if(dist[it] + wt <dist[v]){
                        dist[v] = dist[it]+wt;
                    }
                 }
             }
        }

        for(int i=0 ;i<N ;i++){
            if(dist[i] == INT_MAX){
                dist[i] = -1;
            }
        }
        return dist;
       }

//shortest path in DAG , we use topo sort because it gives correct order of the nodes , like a DP way ;