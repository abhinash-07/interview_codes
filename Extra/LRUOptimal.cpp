#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<queue>
#include<list>
#include<map>

using namespace std ;

class LRUcache{
    list<int>dll;
    map<int, pair<list<int>::iterator, int>>mp ;
        int n ;
 
  public:
  LRUcache(int capacity){
    n= capacity ;
  }

   void makeRecentkey(int key){
      dll.erase(mp[key].first);
      dll.push_front(key);
      mp[key].first = dll.begin();
   }
    
  int get(int key){
    if(mp.find(key)==mp.end()){
        return -1 ;
    }
      makeRecentkey(key);
       return mp[key].second;
    }

    void put(int key , int val){
        if(mp.find(key) == mp.end()){
            if(dll.size()==n){
                mp.erase(dll.back());
                dll.pop_back();
             dll.push_front(key);
              mp[key] = {dll.begin(), val};
            }else{
                dll.push_front(key);
                 mp[key]  = {dll.begin(),val};
            }
       }

        if(mp.find(key)!= mp.end()){
            mp[key].second = val ;
            makeRecentkey(key);
        }
        
    }
   
} ;
