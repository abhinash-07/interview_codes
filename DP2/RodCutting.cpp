// User function Template for C++
#include<iostream>
#include<vector>
using namespace std ;

class Solution {
  public:
     int func(int ind , int length , vector<int>&price , vector<vector<int>>&dp){
        if(length==0) return 0 ;
        if(ind ==0){
            return length * price[0];
        }
       
         if(dp[ind][length] != -1)return dp[ind][length] ;
        int notPick = func(ind -1 , length , price , dp) ;
        int pick = INT_MIN ;
         int l= ind+1;
         if(length>=l){
             pick = price[ind] + func(ind , length-l ,price , dp);
         }
         
         return dp[ind][length] = max(pick ,notPick);
         
     }
   
    int cutRod(vector<int> &price) {
        // code here
        int n = price.size();
        if(n==1)return price[0];
        // vector<vector<int>>dp(n, )
       vector<vector<int>>dp(n , vector<int>(n+1 , -1));
       func(n-1 , n , price , dp);
       
        return  dp[n-1][n]; 
    }
};