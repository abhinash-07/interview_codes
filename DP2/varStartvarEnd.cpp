#include<iostream>
#include<vector>

using namespace std ;

 int VarStart(int m , int n , vector<vector<int>>&grid , vector<vector<int>>&dp){
      if(m==0 )return grid[0][n];
      if(n<0 || n> grid[0].size()-1)return INT_MAX;

      if(dp[m][n]  != -1)return dp[m][n];
      int leftUp = grid[m][n] + VarStart(m-1 , n-1 ,grid , dp);
      int up = grid[m][n] + VarStart(m-1 ,n , grid, dp );
      int rightUp = grid[m][n] + VarStart(m-1 , n+1 , grid,dp);

       return dp[m][n] = min({leftUp , up , rightUp});
     }

     int main(){
         int m ,n ;
         cin>>m>>n;

         vector<vector<int>>grid(m, vector<int>(n, 0));
         vector<vector<int>>dp(m, vector<int>(n,-1));
         for(int i=0 ;i<m ;i++){
            for(int j=0 ;j<n ;j++){
                cin>>grid[i][j];
            }
         }
         int ans = INT_MAX;
         for(int i=0 ;i<n ;i++){
            ans = min(ans, VarStart(m-1 , i, grid, dp));
         }
         return ans ;
     }