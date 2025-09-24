#include<iostream>
#include<vector>
using namespace std ;

int minEnergy(vector<int>&arr ,int ind , vector<int>&dp){
      if(ind ==0)return 0;
      if(dp[ind] != -1)return dp[ind];
      int left = minEnergy(arr, ind-1 ,dp) + abs(arr[ind] - arr[ind-1]);
      int right = INT_MAX;
      if(ind>=2){
        right= minEnergy(arr ,ind-2 , dp) + abs(arr[ind] - arr[ind-2]);
      }

      return dp[ind] = min(left,right);
}

int minEnergyWithK(vector<int>&arr ,int ind , int k, vector<int>&dp){
    //frog allowed to jump k steps
    if(ind ==0)return 0;
    if(dp[ind]!= -1)return dp[ind];

    int minSteps =INT_MAX ;
    for(int i=1 ;i<=k && ind-i>=0 ; i++){
        int steps = minEnergyWithK(arr ,ind-i,k,dp) + abs(arr[ind] - arr[ind-i]);
        minSteps = min(minSteps,steps);
    } 
     return dp[ind] = minSteps;

}

int main(){
    int n;
   cin>>n ;
    vector<int>arr(n);
    cin>>n;
    for(int i=0 ;i<n ;i++){
        cin>>arr[i];
    }
    vector<int>dp(n+1 , -1);
    cout<<minEnergy(arr,n-1 ,dp) <<endl;
  return 0 ;
}