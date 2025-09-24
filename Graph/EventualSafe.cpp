#include<iostream>
#include<string>
#include<vector>
#include<queue>

using namespace std ;

class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int>adj[n];
           vector<int>outdegree(n);
        for(int i=0 ;i<n ; i++){
               for(auto it : graph[i]){
                 adj[it].push_back(i);
               }
             outdegree[i] = graph[i].size();
        }  

        queue<int>q;
        for(int i=0;i<n ;i++){
            if(outdegree[i]==0){
                q.push(i);
            }
        }

           vector<int>safe(n);
        
           while(!q.empty()){
               int val = q.front();
               q.pop();
              safe[val] =1;

                 for(auto it:adj[val]){
                    outdegree[it]--;
                    if(outdegree[it] ==0){
                        q.push(it);
                    }
                 }   
           }

           vector<int>res ;
       for(int i=0 ;i<n ;i++){
          if(safe[i]){
            res.push_back(i);
          }
       }
            return res ;
    }
};