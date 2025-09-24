#include<vector>
#include<iostream>
#include<stack>
using namespace std;

bool isPossible(vector<int>&arr ,int days , int n ,int m){
      int cnt =0 ;
      int no_of_bouq =0 ;
      for( int i=0 ;i< arr.size() ;i++){
        if(arr[i]<= days){
            cnt++;
            if(cnt==m){
              no_of_bouq++;
              cnt=0;
            }
        }else{
          cnt =0 ;
        }
      }

      if(cnt>0){
        no_of_bouq += cnt/m;
      }
        return no_of_bouq>= n;
}


int minDays(vector<int>&arr ,int n, int m){
     int low= *min_element(arr.begin(), arr.end());
     int high = *max_element(arr.begin() , arr.end());

     int ans = -1 ;
     while(low<= high){
         int mid = low+(high-low)/2;
         if(isPossible(arr ,mid, n,m)){
            ans= mid;
            high = mid-1;
         }else{
            low= mid+1;
         }
     }

     return ans;
}