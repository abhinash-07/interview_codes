#include<iostream>
#include<vector>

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

void countpairs(vector<int>&arr , int low , int high , int mid){
     int n = arr.size();
     int right =  mid+1 ;
     for(int i= low  ; i<= mid ;i++){
         while(right<=high && (long long)arr[i]>2LL*arr[right]){
            right++ ; 
         }
         cnt+= (right - (mid+1));
     }
}

void mergesort(vector<int>&arr, int left , int right){
    if(left>= right)return ;
     int mid = left + (right- left)/2;
     mergesort(arr,left,mid);
     mergesort(arr,mid+1,right);
     countpairs(arr, left , right , mid);
     merge(arr, left, mid, right);
}

    int reversePairs(vector<int>& nums) {
        mergesort(nums , 0 , nums.size()-1);
        return cnt ;
    }
};