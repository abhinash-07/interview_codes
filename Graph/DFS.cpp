#include<iostream>
#include<vector>

using namespace std ;

void DFS( vector<int> adj[] , int startnode, vector<int>&visited){
    visited[startnode] =1 ;
    cout<<startnode<<" ";

    for(auto it:adj[startnode]){
         if(!visited[it]){
            DFS(adj , it , visited);
         }

    }

}


int main(){
     int n , m ;
     cin>>n>>m ;
     vector<int>adj[n+1];
     vector<int>visited(n+1, 0);
     for(int i=0 ;i<m ;i++){
         int u ,v ;
         cin>>u>>v;
         adj[u].push_back(v);
         adj[v].push_back(u);

     }

     int startnode= 1;
     DFS(adj , startnode , visited);
     cout<<endl;
     return 0;

}