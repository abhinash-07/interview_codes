// User function Template for C++
#include<iostream>
#include<vector>
#include<queue>
#include<map>
using namespace std ;

class Solution {
  public:
    int minimumMultiplications(vector<int>& arr, int start, int end) {
        // code here
        queue<pair<int,int>>q;
        q.push({start , 0});
        vector<int>dist(100000 , 1e9);
        dist[start]=0 ;
             while(!q.empty()){
                 int val = q.front().first;
                 int steps = q.front().second;
                 q.pop();
                 if(val == end)return steps;
                 for(int i=0 ;i<arr.size() ;i++){
                    
                 
                     int newval = (arr[i]*val)%100000;
                     
                     if(steps+1 < dist[newval]){
                          q.push({newval ,steps+1 }); 
                          dist[newval] = steps+1;
                     }     
                    
                     
                 }
             }
             return -1 ;
        
    }
};
