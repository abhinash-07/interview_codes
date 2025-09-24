#include<iostream>
#include<vector>
#include<queue>

using namespace std ;

vector<int>toposort(int n, vector<int>adj[]){
    vector<int>indegree(n+1,0);
    for(int i=1 ;i<=n ;i++){
        for(auto it:adj[i]){
            indegree[it]++;
        }
    }
    queue<int>q;
    for(int i=1 ;i<= n ;i++){
        if(indegree[i] ==0){
            q.push(i);
        }
    }
    vector<int>ans;
    while(!q.empty()){
         int node = q.front();
         q.pop();
         ans.push_back(node);
         for(auto it :adj[node]){
            indegree[it]--;
            if(indegree[it]==0){
                q.push(it);
            }
         }
    }

    if(ans.size() == n){
        return ans; // valid topological sort
    } else {
        return {}; // cycle detected

}
}