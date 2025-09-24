#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void DFS(vector<int>adj[] ,int startnode , vector<int>&visited){
     visited[startnode] =1 ;

     for(auto it:adj[startnode]){
        if(!visited[it]){
            DFS(adj, it ,visited);
        }
     }
}

int main(){
     int n , m ;
     cin>>n>>m ;
     vector<int>adj[n+1];
     vector<int>visited(n+1 , 0 );
     for(int i=0 ;i<m ;i++){
         int u ,v ;
         cin>>u>>v ;
         adj[u].push_back(v);
         adj[v].push_back(u);
     }
      int cnt =0 ;
      for(int i=1 ;i<=n ;i++){
        if(!visited[i]){
            cnt++;
            DFS(adj ,i , visited);

        }
      }
      cout<<cnt <<endl;
      return 0 ;
}







