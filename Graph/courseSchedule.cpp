#include<iostream>
#include<vector>
#include<queue>

using namespace std ;

vector<int>topsort(int n , vector<int>adj[]){
     vector<int>indegree(n+1,0);
     for(int i=1 ;i<=n ;i++){
        for(auto it :adj[i]){
            indegree[it]++;
        }
     }
     queue<int>q;
     for(int i=1 ;i<=n ;i++){
        if(indegree[i] ==0){
            q.push(i);
        }
     }

     vector<int>ans;
     while(!q.empty()){
        int node = q.front();
        q.pop();
        ans.push_back(node);
        for(auto it:adj[node]){
            indegree[it]--;
            if(indegree[it]==0){
                q.push(it);

            }
        }
     }
     if(ans.size() == n){
        return ans;
     }else{
        return {};
     }
}

bool isvalid(int N , vector<pair<int,int>>&prerequisites ){
      vector<int>adj[N+1];
      for(auto it:prerequisites){
        int u = it.first;
        int v = it.second;
        adj[u].push_back(v);
      }
      vector<int>ans = topsort(N, adj);
      return !ans.empty();

}