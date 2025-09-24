#include<iostream>
#include<vector>
#include<queue>
#include<map>
using namespace std ;

class DisjointUnionSets {
    

public:
  vector<int> rank, parent,size;
    // Constructor to initialize sets
    DisjointUnionSets(int n) {
        rank.resize(n, 0);
        parent.resize(n,0);
        size.resize(n,0);

        // Initially, each element is in its own set
        for (int i = 0; i < n; i++) {
            parent[i] = i;
            size[i]=1;
        }
    }

    // Find the representative of the set that x belongs to
    int find(int i) { 
        if(i == parent[i]){
            return i;
        }
        return parent[i] = find(parent[i]); 
    }

    // Union of sets containing x and y
    void unionSets(int x, int y) {
        int xRoot = find(x);
        int yRoot = find(y);

        // If they are in the same set, no need to union
        if (xRoot == yRoot) return;
    
        // Union by rank
        if (rank[xRoot] < rank[yRoot]) {
            parent[xRoot] = yRoot;
        } else if (rank[yRoot] < rank[xRoot]) {
            parent[yRoot] = xRoot;
        } else {
            parent[yRoot] = xRoot;
            rank[xRoot]++;
        }
    }

     void unionBySize(int x, int y){
         int XR = find(x);
         int YR = find(y);
         if(XR == YR)return  ;

         if(size[XR] < size[YR]){
            parent[XR] = YR;
             size[YR]+= size[XR];
         }else{
            parent[YR] = XR;
            size[XR]+= size[YR] ;
         }
     }

};
class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        
        
           unordered_map<string, int>mp;
           int n = accounts.size();
              DisjointUnionSets ds(n);
           for(int i=0 ;i<n ;i++){
               for(int j=1 ;j<accounts[i].size() ;j++){
                 string mail = accounts[i][j];
                 if(mp.find(mail) == mp.end()){
                    mp[mail] =i ;
                 }else{
                    ds.unionBySize(i,mp[mail]);
                 }
               }
           }
         vector<string>adj[n];
            for(auto it:mp){
                string s = it.first ;
                int node = ds.find(it.second);
                adj[node].push_back(s);
            }

            vector<vector<string>>ans ;
            for(int i=0 ;i<n ; i++){
                if(adj[i].size() ==0)continue ;
                sort(adj[i].begin() ,adj[i].end());
                vector<string>temp ; 
                 temp.push_back(accounts[i][0]);
                 for(auto it :adj[i]){
                     temp.push_back(it);
                 }
                 ans.push_back(temp);  
            }
          return ans ;
    }
};