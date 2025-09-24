#include<iostream>
#include<vector>

using namespace std ;

int profit(vector<int>&arr,int ind, vector<vector<int>>&dp , int buy , int prf){
         int n= arr.size();
         if(ind ==n){
            return 0;
         }
          if(dp[ind][buy] != -1)return dp[ind][buy];
         if(buy){
              dp[ind][buy] = max(-arr[ind] + profit(arr , ind+1 , dp , 0, prf)  , 0+ profit(arr, ind+1 , dp, 1 ,prf));
         }else {
             dp[ind][buy] = max( arr[ind] + profit(arr, ind+1 ,dp, 1 ,prf ), 0+ profit(arr ,ind+1 ,dp , 0, prf));
         }
         return dp[ind][buy] ;
}

int main(){
     int n;
     cin>>n;
     vector<int>arr(n);
     for(int i=0 ;i<n ;i++){
        cin>>arr[i];
     }
      int profit2 =0 ;

    vector<vector<int>>dp(n, vector<int>(2,0));
    int ans= profit(arr,0 ,dp , 1, profit2);


}
