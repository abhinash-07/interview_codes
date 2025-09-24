#include<iostream>
#include<vector>
using namespace std ;


int unBoundKanapsack(vector<int>&arr, vector<int>&val , int ind , int target , vector<vector<int>>&dp){
     
    if(ind ==0){
        if(arr[ind]<=target)return val[0] * (target/arr[0]);
        return 0;
    }
    

    int notTake = unBoundKanapsack(arr, val , ind-1 , target ,dp);
    int take =0 ;

      if(arr[ind]<=target){
        take = val[ind] + unBoundKanapsack(arr, val , ind, target-arr[ind], dp);
      }

    return  dp[ind][target] = max(take, notTake);

}

int main(){
    int n ,target ;
    cin>>n>>target;
    vector<int>arr(n);
    vector<int>val(n);
    for(int i=0 ;i<n ;i++){
        cin>>arr[i];
    }

    for(int i=0 ;i<n ;i++){
        cin>>val[i];
    }

    vector<vector<int>>dp(n+1 , vector<int>(target+1 , -1));

    cout<<unBoundKanapsack(arr, val , n-1, target , dp) << endl;
}

