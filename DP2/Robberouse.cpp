#include<iostream>
#include<vector>
using namespace std ;


int func(vector<int>&arr ,int ind ,vector<int>&dp){
    if(ind ==0)return arr[0];
    if(ind<0)return 0;

    if(dp[ind]!= -1)return dp[ind];

    int pick = arr[ind] + func(arr ,ind-2 , dp);
    int notPick = func(arr ,ind-1 , dp);


    return dp[ind] = max(pick , notPick);

}

int HouseRobbery(vector<int>&arr ,int ind , vector<int>&dp){
     
    vector<int>temp1 ,temp2;
    for(int i=0 ;i<arr.size() ;i++){
        if(i!=0)temp1.push_back(arr[i]);
        if(i!= arr.size()-1)temp2.push_back(arr[i]);
    }
    int ans1 =func(temp1 ,ind-2 , dp);
     int ans2 = func(temp2, ind -2 ,dp);
     return max(ans1 , ans2);
} 

int main(){
    int n ;
    cin>>n;
    vector<int>arr(n);
    for(int i=0 ;i<n ;i++){
        cin>>arr[i];
    }

    vector<int>dp(n+1 , -1);
    cout<<HouseRobbery(arr,n-1,dp) << endl;
 return 0;
}