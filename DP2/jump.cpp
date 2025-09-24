#include<iostream>
#include<vector>
using namespace std ;


 int jump(vector<int>&arr ,int ind ,vector<int>&dp){
    if(ind ==0)return 1 ;
    int right =0;
   if(dp[ind] != -1) return dp[ind];
    int left = jump(arr,ind-1,dp);
    if(ind>=2){  right = jump(arr, ind-2,dp);}

    return dp[ind] =  left + right;


 }