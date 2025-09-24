/* You’re given:
An array arr[] of positive integers.
A target integer D.
You can assign a plus (+) or minus (-) sign in front of each number in arr.
Your goal is to count the number of ways to assign signs so that the total expression evaluates to D.
*/

#include<iostream>
#include<vector>
using namespace std ;



int countNoOfSubset(int ind , int tar , vector<int>&arr , vector<vector<int>>&dp){
    if(tar == 0)return 1 ;
    if(ind ==0)return arr[0] == tar ?1:0;
    if(dp[ind][tar] != -1) return dp[ind][tar];
    int notpick = countNoOfSubset(ind-1 , tar , arr, dp) ;
    int pick =0 ;
    if(arr[ind]<= tar){
        pick = countNoOfSubset(ind-1 , tar- arr[ind] , arr ,dp);
    }

   return   dp[ind][tar] = pick + notpick ;

}

int main(){
    int n ,D;
    cin>>n>>D;
    vector<int>arr(n);
    for(int i=0 ;i<n ;i++){
        cin>>arr[i];
    }
      int total_sum = 0 ;
      for(int i=0 ;i<n ;i++){
        total_sum+= arr[i];
      } 
     

      int tar = (total_sum - D) /2;
     vector<vector<int>>dp(n, vector<int>(tar+1 , -1));

     cout<< countNoOfSubset(n-1 , tar , arr , dp);

}

