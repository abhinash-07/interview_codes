#include<iostream>
#include<string>

using namespace std ;

void removeDuplicate(vector<int>&A){
        int n = A.size();
        int i=0 ;
        int j=0 ;
        while(j<n){
            if(A[j] != A[j]){
                A[i++] = A[j] ;
            }
            j++ ;
        }

        A.resize(i+1);
}


// 1 1 2 2 3 3 4 

