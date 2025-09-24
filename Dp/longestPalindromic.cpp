#include<iostream>
#include<vector>
#include<stack>
#include<sstream>
using namespace std ;

int main(){

    stringstream ss;
        string input;
        cout<<"enter the string";
        getline(cin,input);
         ss<<input ;
        stack<string>st ;
        string word ;
        while(ss>>word){
            st.push(word);
        }
    
       string rs = "";
       while(!st.empty()){
        rs+= st.top();
        st.pop();
        if(!st.empty())rs+= ' ';
       }


         cout<<rs<<endl;
}
