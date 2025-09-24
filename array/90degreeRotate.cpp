#include<iostream>
#include<string>

using namespace std ;

void NinetyDegreeRotate(vector<vector<int>>&arr){
      int n = arr.size();
      int m = arr[0].size();

       //first transpose the matrix 

        for(int i=0 ;i<n ;i++){
             for(int j =i+1  ; j<m ;j++){
                     swap(arr[i] , arr[j]);
             }
        }

        // then reverse each row of the kmatrix 

         for(int i=0 ;i<n ;i++){
             reverse(arr[i].begin() , arr[i].end());
         } 
 
        
}



// bruute force when we another matrix of spce n*m and use it 