#include<vector>
#include<iostream>
#include<stack>
using namespace std;


vector<int>findNSe(vector<int>&arr){
     int n = arr.size();
     vector<int>res(n,-1);
     stack<int>st ;
     for(int i= n-2 ;i>=0 ;i--){
        while(!st.empty() && arr[i] <=arr[st.top()]){
            st.pop();
        }
        if(st.empty()){
            res[i] = n;
        }
        else{ 
            res[i] = st.top();
     }
     st.push(i);
    }
    return res ;
}


vector<int>findPSe(vector<int>&arr){
      int n = arr.size();
      vector<int>res(n ,-1);
      stack<int>st ;
     for(int i=1 ;i<n ;i++){
        while(!st.empty() && arr[i]<arr[st.top()]){
            st.pop();
        }
        if(st.empty()){
            res[i] = -1;
        }else{
            res[i] = st.top();
        }
        st.push(i);
     }

}

int sumOfSubarray(vector<int>&arr){
     int n= arr.size();
     vector<int>nse = findNSe(arr);
     vector<int>pse = findPSe(arr);
      int ans =0 ;
       vector<int>res(n,0);
       for(int i=0 ;i<n ;i++){
        int left = i - pse[i];
        int right = nse[i] - i;
          res[i] = arr[i]* left * right;
         ans+= res[i];
       }
       return ans ;
}
