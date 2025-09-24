#include<iostream>
#include<vector>
using namespace std;


class LRUCache{

 public:
 vector<pair<int,int>> cache;
 int n ;

 LRUCache(int capacity){
    this->n  = capacity;
 }

  int get(int key){
    for(int i=0 ; i<cache.size() ;i++){
        if(cache[i].first == key){
            int ans = cache[i].second;
            cache.erase(cache.begin()+i);
            cache.push_back({key, ans});
            return ans;
        }
    }
    return -1;
  }

   void put(int key , int val){
    for(int i=0 ;i<cache.size() ;i++){
        if(cache[i].first == key){
            cache.erase(cache.begin()+i);
            cache.push_back({key,val});
        return ;
        }
    }
    if(cache.size()>=n){
        cache.erase(cache.begin());
    }
    cache.push_back({key,val});
   }

     

} ;