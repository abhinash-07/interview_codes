#include<iostream>
#include<vector>
#include<queue>

using namespace std;

bool isCyclic(int node , vector<int>adj[], vector<int>&visited , vector<int>&pathvis){
     visited[node]=1;
     pathvis[node]=1;
     for(auto it:adj[node]){
         if(!visited[it]){
            return isCyclic(it , adj , visited ,pathvis);

         }else if(pathvis[it]){
            return true;
         }
     }
     pathvis[node]=0;
     return false;
}

// in directed graph using pathvis and vis  