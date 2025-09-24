//dutch national flag algorithm 

#include<iostream>
#include<string>

using namespace std ;

void sort_arr(vector<int>&arr){
     int n = arr.size();  
    int l =0 , mid = 0 , r= n-1 ; 

       for(int i=0 ;i<n  ;i++){
          if(arr[i] == 0){
            swap (arr[l], arr[mid]);
            l++ ;
            mid++ ;
          }else if(arr[i]==1){
            mid++ ;
          }else{
             swap(arr[mid] , arr[r]);
             r--;
          }
       }
        
}


int main(){

}




