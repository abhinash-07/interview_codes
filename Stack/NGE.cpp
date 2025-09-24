#include<vector>
#include<iostream>
#include<stack>
using namespace std;

vector<int>next_greater_element(vector<int>&arr){
    int n = arr.size();
    vector<int>nge(n,-1);
    nge[n-1]= -1;
    
    stack<int>st;
        st.push(arr[n-1]);
    for(int i=n-2 ;i>=0 ;i--){
        while(!st.empty() && st.top()<= arr[i]){
            st.pop();
        }
        if(st.empty()){
            nge[i]= -1;
        }
        else{
            nge[i] = st.top();
        }
        st.push(arr[i]);

    }
    return nge;
}

int main(){
    vector<int>arr = {4, 5, 2, 10, 8};
    vector<int>result = next_greater_element(arr);
    
    for(int i=0; i<result.size(); i++){
        cout << result[i] << " ";
    }
    cout << endl;
    
    return 0;

}