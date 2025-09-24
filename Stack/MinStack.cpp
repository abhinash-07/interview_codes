#include<vector>
#include<iostream>
#include<stack>
using namespace std;


class MinStack {
     public:
     stack<int>st ;
     stack<int>minst;
 
     MinStack(){
        
        minst = stack<int>();
         st = stack<int>();
         
     }

     void push(int val){
        st.push(val);
       if(minst.empty() || val<= minst.top()){
        minst.push(val);
       }
     }
     void pop(){
        if(st.empty())return ;
        if(st.top() == minst.top()){
            minst.pop();
        }
        st.pop();
     }

     int top(){
        if(st.empty())return -1;
        return st.top();
     }
     int getMin(){
        if(minst.empty())return -1;
        return minst.top();
     }

};