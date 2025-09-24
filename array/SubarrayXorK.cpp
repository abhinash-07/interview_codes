#include<iostream>
#include<string>
#include<unordered_map>
#include<vector>
using namespace std;

class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        unordered_map<int,int> mp;
        int n = arr.size();
        mp[0] = 1;
        int ans = 0;
        int cnt = 0;

        for(int i = 0; i < n; i++) {
            ans = ans ^ arr[i];
            if(mp.find(k ^ ans) != mp.end()) {
                cnt += mp[k ^ ans];
            }
            mp[k^ans]++;
        }
        return cnt ;
    }
};



