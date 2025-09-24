#include<iostream>
#include<string>
#include<vector>


using namespace std ;

int func_no_of_pages(vector<int>&arr  , int pages){
       int stud = 1 ;
       int page_cnt = 0;
   int n = arr.size();
       for(int i=0 ;i<n ;i++ ){
          if(arr[i]+page_cnt <= pages){
              page_cnt += arr[i];
          }else{
             stud++;
             page_cnt = arr[i];
          }
       }
       return stud;
}

int maximum_pages(vector<int>&arr , int k ){
      int low = *max_element(arr.begin(), arr.end());
      
      int total_sum =0 ;
      for(int i=0 ;i<arr.size() ;i++){
     total_sum+= arr[i];
      }
      int high = total_sum;
      int ans = -1;
      while(low<= high){
         int mid = low+(high - low)/2 ;
         if(func_no_of_pages(arr ,mid) > k){
             low = mid+1;
         }else{
             ans = mid ;
            high = mid-1;
         }
      }
      return ans ;
}