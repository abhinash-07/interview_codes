#include<iostream>
#include<string>

using namespace std ;


int max_product_subarray(vector<int>&arr){
    int n = arr.size();
    int pref = 1;
    int suff =1 ;
    int ans = INT_MIN ;
    for(int i=0 ;i<n ;i++){
       if(pref ==0)pref =1 ;
       if(suff ==0)suff= 1 ;

       pref = pref * arr[i];
       suff = suff * arr[n-i-1];
     
       ans = max(ans,max(pref , suff));
    }

    return ans ;
     
}

