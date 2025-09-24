#include<vector>
#include<iostream>
#include<stack>
using namespace std;


vector<int>asteroid(vector<int>&arr){
     stack<int>st ;
     for(int i=0;i<arr.size() ;i++){
        if(arr[i]>0){
            st.push(arr[i]);
        }else{
            while(!st.empty() && st.top()>0 && st.top()<abs(arr[i])){
                st.pop();
            }
            if(!st.empty() && st.top() == abs(arr[i])){
                st.pop();
            }
            else if(st.empty() || st.top()<0){
                st.push(arr[i]);
            }else{
                continue;
            }
        }
     }
       vector<int>rs(st.size());
       for(int i=st.size()-1 ;i>=0 ;i--){
        rs[i] = st.top();
        st.pop();
       }
         return rs;
}
