#include<iostream>
#include<string>
#include<vector>

using namespace std ;

//longest increasing subsequnce

int length_Lis(vector<int>&arr ,int ind ,int prev_idx, vector<vector<int>>&dp){
      int n = arr.size();
      if(ind == n)return 0;
    if(dp[ind][prev_idx+1] == -1)return dp[ind][prev_idx+1];
    int len= 0+length_Lis(arr, ind+1 , prev_idx,dp);
     if(prev_idx == -1 || arr[ind]>arr[ind+1] ){
        dp[ind][prev_idx] = max(len, 1+length_Lis(arr,ind+1 , ind , dp));
     }
 return dp[ind][prev_idx+1] ;
}


int main(){



}