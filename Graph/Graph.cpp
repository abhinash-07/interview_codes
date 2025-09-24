#include<iostream>
#include<vector>

using namespace std;

int main(){
     int n , m ;
     cin>>n >> m ;
     vector<vector<int>>adjmatricx(n, vector<int>(m,0));
     for(int i=0 ;i<n ;i++){
         for(int j=0 ;j<m ; j++){
            int u ,v;
            cin>>u>>v;
             adjmatricx[u][v] =1 ;
             adjmatricx[v][u] =1 ;
         }
     }
   
      vector<pair<int,int>>adj[n+1];
      for(int i=0 ;i< m  ;i++){
           int u ,v ,wt;
           cin>>u>>v>>wt;
           adj[u].push_back({v,wt});
           adj[v].push_back({u,wt});
      }    
       
      
}