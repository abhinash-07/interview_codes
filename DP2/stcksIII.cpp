#include<iostream>
#include<vector>

using namespace std ;

int fun(vector<int>&arr ,int ind, int buy , int cap ,vector<vector<vector<int>>>&dp){
     int n = arr.size();
    if(ind == n)return 0;
     if(cap ==0)return 0;

     if(dp[ind][buy][cap] != -1)return dp[ind][buy][cap];

     if(buy){
          dp[ind][buy][cap] = max(-arr[ind] + fun(arr ,ind+1 , 0 , cap , dp) , 0+ fun(arr, ind+1 , 1 ,cap ,dp));

     }else{
        dp[ind][buy][cap] = max(arr[ind] + fun(arr, ind+1 , 1,cap-1 , dp), 0+ fun(arr, ind+1 ,0, cap ,dp));
     }

     return dp[ind][buy][cap];
}

int main(){
     int m, n ;
     cin>>m>>m;
     vector<int>arr(m);
     for(int i=0 ;i<m ;i++){
        cin>>arr[i];
     }
     
      vector<vector<vector<int>>>dp(n , vector<vector<int>>(2,vector<int>(3,-1)));
     int buy =1;
     int cap = n;
     int ind =0 ;
     int ans = fun(arr, ind ,buy ,cap, dp);
}