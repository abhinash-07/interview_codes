#include<iostream>
#include<vector>
#include<queue>
using namespace std;

bool detectCycleUtil(int node , vector<int>adj[] , vector<int>&visited ,  int parent){
     //bfs
       visited[node] =1 ;
     queue<pair<int,int>>q;
     q.push({node, parent});
     while(!q.empty()){
         int front = q.front().first ;
          int parent = q.front().second;
          q.pop();
          for(auto it:adj[front]){
             if(!visited[it]){
                visited[it]=1;
                q.push({it,front});
             }else if(it != parent){
                return true;
             }
          }
     }
     return false;

}