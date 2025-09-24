#include<vector>
#include<iostream>
#include<stack>
using namespace std;

int firstOccurence(vector<int>&arr , int tar){
      int low =0 ;
      int high = arr.size() -1 ;
      int ans = -1;
      while(low<= high){
        int mid = low+(high-low)/2;
        if(arr[mid]==tar){
            ans = mid ;
            high = mid-1;
        }else if(arr[mid]<tar){
            low= mid+1 ;
        }else{
            high = mid-1;
        }
      }
      return ans;
}