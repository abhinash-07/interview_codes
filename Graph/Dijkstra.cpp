#include<iostream>
#include<vector>
#include<queue>


using namespace std ;

vector<int>dijkstra(int N , vector<vector<int> >adj[], int src){
      
    priority_queue<pair<int,int> , vector<pair<int,int> > , greater<pair<int,int> > > pq;
     vector<int>dist(N, 1e9);
 
      pq.push({0, src});
      dist[src] =0;

      while(!pq.empty()){
        int node = pq.top().second;
        int dis = pq.top().first;
        pq.pop();

         for(auto it : adj[node]){
            int edgeWeight = it[1];
            int adjNode = it[0];

            if(dis+edgeWeight < dist[adjNode]){
                dist[adjNode] = dis+ edgeWeight;
                pq.push({dist[adjNode] , adjNode});
            }
         }
      }
      return dist ;

}