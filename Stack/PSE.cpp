//previous smalleer element
#include<vector>
#include<iostream>
#include<stack>

using namespace std ;

vector<int>previous_smaller(vector<int>&arr){

    stack<int>st;
    int n = arr.size();
    vector<int>pse(n,-1);
    pse[0] =-1 ;

    for(int i=1 ;i<n  ; i++){
        while(!st.empty() && st.top()>= arr[i]){
            st.pop();
        }
        if(st.empty()){
            pse[i] = -1 ;
        }else {
            pse[i] = st.top();
        }
        st.push(arr[i]);
    }
    return pse;
}

int main(){

}