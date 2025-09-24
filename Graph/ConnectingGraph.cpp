// User function Template for C++
#include<iostream>
#include<vector>
#include<queue>
#include<set>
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
    int Solve(int n, vector<vector<int>>& edge) {
        // code here
        DisjointUnionSets  dus(n);
        int cntExtra = 0;
        for(auto it :edge){
            int u = it[0];
            int v = it[1];
            
            
            if(dus.find(u) == dus.find(v)){
                cntExtra++;
            }else {
            dus.unionBySize(u,v);
            }
        }
        int nC = 0;
        for(int i=0 ;i<n ;i++){
            if(dus.parent[i] == i){
                nC++;
            }
        }
        int ans = nC -1 ;
        if(cntExtra >= ans)return ans ;
        return -1 ;
        
    }
};