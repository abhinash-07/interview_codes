#include<iostream>
#include<vector>
#include<string>

using namespace std ;


class Solution {
  public:
     int cnt =0 ;
   void merge(vector<int>&arr ,int low  , int mid , int high ){
     
    vector<int>temp ;
    int left = low ;
    int right = mid + 1;
   
    while(left<= mid && right<= high){
        if(arr[left]<= arr[right]){
            temp.push_back(arr[left]);
         left ++ ;
        }else {
            temp.push_back(arr[right]);
            cnt+= (mid-left+1);
            right++;
        }
    
    }

    while(left<= mid){
        temp.push_back(arr[left]);
        left++;
    }
    while(right<= high){
        temp.push_back(arr[right]);
        right++;
    }

    for(int i=low ; i<= high ; i++){
        arr[i] = temp[i-low];
    }

}

void mergesort(vector<int>&arr, int left , int right){
    if(left>= right)return ;
     int mid = left + (right- left)/2;
    mergesort(arr,left,mid);
    mergesort(arr,mid+1,right);

    merge(arr, left, mid, right);
}
    int inversionCount(vector<int> &arr) {
        // Code Here
        int n = arr.size();
        mergesort(arr , 0 ,n-1);
        
        return cnt ;
    }
};