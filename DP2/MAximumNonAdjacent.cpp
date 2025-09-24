#include<iostream>
#include<vector>
using namespace std ;

int func(vector<int>&arr ,int ind ,vector<int>&dp){
    if(ind ==0)return arr[0];
    if(ind<0)return 0;

    if(dp[ind]!= -1)return dp[ind];

    int pick = arr[ind] + func(arr ,ind-2 , dp);
    int notPick = func(arr ,ind-1 , dp);


    return dp[ind] = max(pick , notPick);

}


int maximumNonAdjacent(vector<int>arr){
    int n = arr.size();
    vector<int>dp(n,-1);
    return func(arr ,n-1 ,dp);
}