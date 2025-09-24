#include<vector>
#include<iostream>
#include<stack>
using namespace std;

//function to find the element in a sorted and rotated aray 

int searchRotated(int arr[],int n, int target){
     int low =0 ; 
     int high = n-1;
     while(low<=high){
         int mid = low+ (high-low)/2 ;

         if(arr[mid]==target){
            return mid ;
         }

         if(arr[low] == arr[mid] && arr[mid] == arr[high]){
            low++  ;
            high-- ;
            continue;
         }
        // Check if the left half is sorted
         
        if(arr[low]<= arr[mid]){
            if(arr[low]<= target && target< arr[mid]){
                high = mid-1;
            }else{
                low= mid+1;
            }

        }else{
            if(arr[mid]<target && target <= arr[high]){
                low = mid+1;
            }else{
                high = mid-1;
            } 
        }
     }

     return -1;
}