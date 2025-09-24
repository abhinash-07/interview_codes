#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void bfs(vector<int>adj[] , int startnode , int node){
       vector<int>visited(node+1 , 0);
       queue<int>q;
       q.push(startnode);
       visited[startnode] =1 ;
     
       while(!q.empty()){
         int front = q.front();
         q.pop();
        // visited[front]=1;
        cout<<front<<" ";
         
        for(auto it: adj[front]){
             if(!visited[it]){
                 q.push(it);
                 visited[it] =1;
             }

         }

       }
}

int main(){
     int n ,m ;
     cin>>n>>m ;
     vector<int>adj[n+1];
     for(int i=0 ;i<m ;i++){
        int u,v ;
        cin>>u>>v ;
        adj[u].push_back(v);
        adj[v].push_back(u);
     }
     int startnode = 1;
     bfs(adj,startnode , n );
     cout<<endl;
     return 0;
}





