#include<iostream>
#include<vector>
using namespace std;

int func(int i ,int j , vector<vector<int>>&dp , vector<vector<int>>&grid){
    int n = grid.size();
    if(i== n-1) return grid[i][j];
    if(dp[i][j] != -1)return dp[i][j];

    int down = grid[i][j]+ func(i+1 , j , dp , grid);
    int rightdown = grid[i][j] + func(i+1 , j+1 , dp ,grid);
    return dp[i][j] = min(down , rightdown);
    
}


