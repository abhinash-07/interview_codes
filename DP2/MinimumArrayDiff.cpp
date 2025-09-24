
#include<iostream>
#include<vector>
using namespace std ;

class Solution {
public:
bool subsetSum(int ind, int tar, vector<int>& arr, vector<vector<int>>& dp) {
    if (tar == 0) return true;
    if (ind == 0) return arr[0] == tar;
    if (dp[ind][tar] != -1) return dp[ind][tar];

    bool notPick = subsetSum(ind - 1, tar, arr, dp);
    bool pick = false;
    if (arr[ind] <= tar) {
        pick = subsetSum(ind - 1, tar - arr[ind], arr, dp);
    }
    return dp[ind][tar] = (pick || notPick);
} 

    int minimumDifference(vector<int>& nums) {
        int totalSum = 0;
        int n = nums.size();
        for(int i=0 ;i<n ;i++){
            totalSum+= nums[i];
        }
          int minDiff = INT_MAX ;

            vector<vector<int>>dp(n, vector<int>(totalSum+1 ,-1));
           for(int i=0 ;i<=totalSum/2 ;i++){
             if(subsetSum(n-1 ,i,nums, dp )){
                 int other = totalSum-i ;
                 minDiff = min(minDiff , abs(i-other));
             }
           }
        return minDiff ;
    }
};