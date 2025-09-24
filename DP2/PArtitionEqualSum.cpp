#include<iostream>
#include<vector>
using namespace std ;


bool func(int ind , int tar , vector<vector<int>>&dp , vector<int>&arr){
     if(tar == 0 )return true ;
     if(ind == 0 )return arr[0] == tar;

    if(dp[ind][tar] != -1)return dp[ind][tar];
     bool notPick = func(ind-1 , tar , dp, arr);
     bool pick = false ;
     if(arr[ind]<= tar){
        pick= func(ind-1 , tar-arr[ind] , dp , arr);
     }
     return dp[ind][tar] = pick || notPick;


}

int main(){
    int n , tar ;
    cin>>n >>tar ;
    vector<int>arr(n);
    for(int i=0 ;i< n;i++){
        cin>>arr[i];
    }
    vector<vector <int>>dp(n, vector<int>(tar +1 ,-1));
    int total =0 ;
    for(int i=0 ;i<n ;i++){
        total += arr[i];
    }
    if(total%2 != 0){
        cout<<"n0" << endl;

    }

     if(func(n-1 , total/2 , dp , arr)){
        cout<<"yes "<<endl;
     }else{
        cout<<"no"<<endl;
     }
     return 0 ;
}