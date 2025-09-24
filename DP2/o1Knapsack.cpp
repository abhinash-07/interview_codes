#include<iostream>
#include<vector>
using namespace std ;

int knapsack(int ind , int w , vector<int>&val , vector<int>&wt , vector<vector<int>>&dp){
    if(ind==0){
        if(wt[0]<=w)return val[0];
        return 0;
    }
   if(dp[ind][w] != -1)return dp[ind][w];

   int notTake = knapsack(ind-1 , w, val , wt ,dp);
   int take = INT_MIN;
   if(wt[ind]<= w){
    take = knapsack(ind-1,w-wt[ind] , val , wt, dp) + val[ind];
   }
     
return dp[ind][w] = max(take , notTake);
}
// in 01 knapsack in take you can take atmost 1 time but in unbound kanpsack you can take infinite supply
