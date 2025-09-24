#include<iostream>
#include<vector>
using namespace std ;

int minsum(int m  , int n , vector<vector<int>>&grid , vector<vector<int>>&dp){
    if(m==0 && n==0) return grid[0][0];
    if(m<0 || n<0)return INT_MAX  ;
    if(dp[m][n] != -1)return dp[m][n] ;
     
     int left = grid[m][n] + minsum(m, n-1 , grid ,dp);
     int up = grid[m][n] + minsum(m-1 , n ,grid ,dp);
     return dp[m][n] = min(left , up);

}



