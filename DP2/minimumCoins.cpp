#include<iostream>
#include<vector>
using namespace std ;
//infinite supply of each coin is available 

int minimumCoins(int ind , vector<int>&coins , int amount , vector<vector<int>>&dp){
    if(amount ==0)return 0;
    if(ind ==0){
        if(amount %coins[0] ==0){
            return amount / coins[0];
        }
        return 100000000;
    }  

    if(dp[ind][amount] != -1) return dp[ind][amount];
    int notTake = 0+ minimumCoins(ind-1 ,coins ,amount  ,dp);
    int take = INT_MAX ;
    if(coins[ind]<= amount){
        take = 1+ minimumCoins(ind, coins , amount - coins[ind] , dp);
    }
    return dp[ind][amount] = min(take ,notTake);

}


int main() {
    int n, amount;
    cin >> n >> amount; // number of coins and target amount

    vector<int> coins(n);
    for (int i = 0; i < n; i++) cin >> coins[i];

    vector<vector<int>> dp(n, vector<int>(amount + 1, -1));

    int ans = minimumCoins(n - 1, coins, amount, dp);
    if (ans >= 100000000) {
        cout << -1 << endl; // no solution
    } else {
        cout << ans << endl; // min coins needed
    }

    return 0;
}
