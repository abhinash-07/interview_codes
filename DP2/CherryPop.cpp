#include<iostream>
#include<vector>

using namespace std ;

int cherrypop( int i1 , int j1 , int j2 , vector<vector<int>>&grid , vector<vector<vector<int>>>&dp){
    if( j1<0 || j1>grid.size()-1 || j2<0 || j2>grid.size()-1){
        return 0;

    }

    if(i1 = grid.size()-1){
        if(j1==j2){
            return grid[i1][j1];
        }else{
            return grid[i1][j1] + grid[i1][j2];
        }
    }

    if(dp[i1][j1][j2] != -1)return dp[i1][j1][j2];

    int maxi = INT_MIN ;

    for(int dj = -1 ; dj<=1 ;dj++){
        for(int dj2 = -1 ; dj<=1 ;dj2++){
                 int val = 0 ;
                 if(j1 == j2){
                     val = grid[i1][j1];
                 }else{
                    val  = grid[i1][j1] + grid[i1][j2];
                 }
                 val += cherrypop(i1+1 , j1+dj , j2+dj2 , grid, dp);
              maxi = max(maxi , val);
            }
        }


    
    return  dp[i1][j1][j2] = maxi ;
    }

    int main(){
         int m, n ;
         cin>>m>>n ;
         vector<vector<int>>grid(m, vector<int>(n,0));
         vector<vector<vector<int>>>dp(m, vector<vector<int>>(n, vector<int>(n, -1)));
    }

