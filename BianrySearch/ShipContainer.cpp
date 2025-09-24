#include<vector>
#include<iostream>
#include<stack>
using namespace std;
class Solution {
public:
    bool canShip(vector<int>& weights, int cap, int days) {
        int usedDays = 1; // start with 1 day
        int load = 0;

        for (int w : weights) {
            if (load + w > cap) {
                usedDays++;      // need new day
                load = 0;
            }
            load += w;

            if (usedDays > days) return false; // exceeded days
        }
        return true;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
         int high = 0;
         for(auto  p:weights){
            high += p ;
         }
         
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (canShip(weights, mid, days)) {
                ans = mid;
                high = mid - 1;  // try smaller capacity
            } else {
                low = mid + 1;   // need bigger capacity
            }
        }

        return ans;
    }
};
