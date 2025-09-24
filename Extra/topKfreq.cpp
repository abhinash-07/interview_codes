#include <bitset>/stdc++.h>
#include<unordered_map>
#include <queue>
#include <vector>
using namespace std ;

vector<int>topKfreq(vector<int>&arr ,int k){
    unordered_map<int,int>freq_map;
    for(int num : arr){
        freq_map[num]++;
    }
    priority_queue<pair<int,int>>pq;
   
  for(auto it:freq_map){
    pq.push({it.second, it.first});
 }

  vector<int>res ;
  for(int i=0 ;i< k && !pq.empty() ; i++){
    res.push_back(pq.top().second);
    pq.pop();
  }
  
  return res ;
}