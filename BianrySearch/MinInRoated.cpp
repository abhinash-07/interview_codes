#include<vector>
#include<iostream>
#include<stack>
using namespace std;

int findMin(vector<int>&arr){
      int n = arr.size();
      if(n==0)return -1 ;
      if(n==1)return arr[0];

      int low = 0 ;
      int high = n-1 ;
      int ans = INT_MAX ;
      while(low<=high){
          int mid = low+(high - low)/2;
           
          if(arr[low]<= arr[high]){
            ans = min(ans,arr[low]);
            break;
          }

           if(arr[low]<= arr[mid]){
            ans = min(ans, arr[low]);
            low= mid+1;
           }else {
             high = mid-1;
             ans= min(ans, arr[mid]);
           }
      }
      return ans ;
}


