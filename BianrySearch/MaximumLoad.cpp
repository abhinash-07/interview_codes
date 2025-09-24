#include<iostream>
#include<vector>

using namespace std ;

int no_of_days(vector<int>&arr , int mid){
      int n = arr.size();
      int day =0;
      for(int i=0 ;i<n ;i++){
        int sum =0 ;
      while(sum+arr[i] <= mid && i<n ){
        sum+= arr[i];
        i++;
      }
      //i=j;
      day++;
      }
      return day ;

}


int no_of_days(vector<int>&arr ,int mid){

     int day =1 ;
     int n = arr.size();
     int load = 0;
     for(int i=0 ;i<n ;i++){

         if(load+arr[i]>mid){
             day++;
             load = arr[i];
         }else{
            load+= arr[i];
         }
     }
     return day ;

}