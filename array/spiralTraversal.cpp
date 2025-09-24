#include<iostream>
#include<string>


using namespace std ;

void Spiral_traversal(vector<vector<int>>&arr){
      int n = arr.size();
      int m = arr[0].size();
    
       int left =0 , top =0 , right = m-1 , bottom = n-1 ;

       while(left <= right && top <= bottom ){
              
        for(int i= left ; i<right ;i++){
              cout<<arr[top][i] ;
        }
        top++ ;
        for(int i= top ; i<bottom ; i++){
            cout<<arr[i][right];
        }
        right -- ;

        if(top<= bottom){
             for(int i= right ; i>= left ; i++){
                cout<<arr[bottom][i];
             }
             bottom -- ;
        }

        if(left<= right){
             for(int i= bottom ;i>= top; i-- ){
                 cout<<arr[i][left];
             }
            left ++ ;
        }
             
       }

       

}