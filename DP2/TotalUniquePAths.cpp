#include<iostream>
#include<vector>
using namespace std ;


int totalUniquePaths(int m , int n , vector<vector<int>>dp , vector<vector<int>>&grid){
    if(m==0 && n==0 )return 1;
    if(m<0 || n<0)return 0 ;
      if(dp[m][n] != -1)return dp[m][n];
       int left =  totalUniquePaths(m , n-1 ,dp , grid);
      int up = totalUniquePaths(m-1 ,n , dp ,grid);
      return dp[m][n] = left + up ;
}

int totalUNique2(int m , int n ,vector<vector<int>>&dp , vector<vector<int>>&grid){
     if(grid[m][n] == -1)return 0;
       if(m==0 && n==0)return 1 ;
       if(m<0 || n<0) return 0;
       if(dp[m][n] != -1) return dp[m][n];

       int left = totalUNique2(m, n-1 , dp , grid);
       int up = totalUNique2(m-1 , n ,dp , grid);
       return dp[m][n] = left+ up ;

}


int main(){
     int m , n ;
     cin>>m>>n ;
     vector<vector<int>>grid(m  , vector<int>(n , 0));
     vector<vector<int>>dp(m+1 , vector<int>(n+1 ,-1));
     for(int i=0 ;i<m ;i++){
        for(int j=0 ;j<n ;j++){
            cin>>grid[i][j];
            
        }
     }

        cout<<totalUniquePaths(m-1 , n-1 , dp , grid) << endl;
        cout<<totalUNique2(m-1 , n-1 , dp , grid) <<endl;
        return 0;
}
