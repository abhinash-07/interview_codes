#include<iostream>
#include<vector>
#include<stack>
using namespace std;

string reverseWords(string s){
    string res = "";
    string word = "";
 
     stack<string>st ;
     for(char c:s){
        if(c==' '){

          if(!word.empty()) st.push(word);
            word = "";
        }else{
            word+= c ;
        }
     }   

     if(!word.empty())st.push(word);
     
     while(!st.empty()){
        res+= st.top();
        st.pop();
        if(!st.empty())res+= ' ';
     }
 return res;
}

