#include<vector>
#include<iostream>
#include<stack>
using namespace std;

// prefix = LIsp Postfix = stack based calculator 
//infix  to postfix

int getPriority(char c){
    if(c== '+' || c=='-')return 1 ;
    if(c== '*' || c== '/') return 2 ;
    if(c== '^')return 3 ;
    return 0 ;
}

string infixtopostfix(string s){
    int i=0 ;
    stack<char>st ;
    string postfix = "";
  int n= s.length();
   while(i<n){
       if(isalnum(s[i])){
             postfix+= s[i];
       }else if(s[i] == '('){
        st.push(s[i]);
       }else if(s[i]==')'){
          while(!st.empty() && st.top()!='('){
            postfix+= st.top();
            st.pop();
          }
          st.pop();
       }else{
            while(!st.empty() &&  getPriority(s[i]) <= getPriority(st.top())){
                postfix+= st.top();
                st.pop();
            }
            st.push(s[i]);

       }
       i++;
   }  
      while(!st.empty()){
        postfix+= st.top();
        st.pop();
      }

 return postfix ;
    }


    string infixtoPrefix(string s){
          int n = s.length();
          string prefix = "";
          reverse(s.begin(), s.end());
        for(int i=0 ;i<n ;i++){
            if(s[i]=='('){
                s[i]= ')';
            }else if(s[i] == ')'){
                s[i] = '(' ;
            }
        }
      int i=0 ;
        stack<char>st ;
        while(i<n){
          if(isalnum(s[i])){
            prefix+= s[i];
          }else if(s[i] == '('){
            st.push(s[i]);
          }else if(s[i] == ')'){
            while(!st.empty() && st.top() != '('){
                prefix+= st.top();
                st.pop();
            }
          }else{

            if(s[i] == '^'){
              while(!st.empty() && getPriority(s[i]) <= getPriority(st.top())){
                prefix+= st.top();
                st.pop();
              }
          } else {
             while(!st.empty() && getPriority(s[i]) < getPriority(st.top())){
                prefix+= st.top();
                st.pop();
              }
          }
          st.push(s[i]);
        }

    }
    while(!st.empty()){
        prefix+= st.top();
        st.pop();
    }
    reverse(prefix.begin() , prefix.end());
     return prefix;
}


string PostfixToInfix(string s){
    string infix = "" ;
    stack<string>st ;
    int i=0 ;
    int n = s.length();
    while(i<n ){
       if(isalnum(s[i])){
        string temp = "";
        temp+= s[i];
        st.push(temp);
       }else{
         string op1 = st.top();
         st.pop();
         string op2= st.top();
         st.pop();
         string temp = "(" + op2 + s[i] + op1 + ")" ;
         st.push(temp);
       }
       i++;
    }
 infix = st.top();
 st.pop();
 return infix ;
}


string prefixToInfix(string s){
    string infix = "" ;
    stack<string>st ;
    int  n= s.length() ;
    int i= n-1 ;
    while(i>=0){
        if(isalnum(s[i])){
          string temp = "";
          temp += s[i];
          st.push(temp);
        }
        else{
            string op1 = st.top();
            st.pop();
            string op2 = st.top();
            st.pop();
            string temp = "(" + op1 + s[i] + op2 + ")" ;
            st.push(temp);
        }
        i-- ;
    }
    infix = st.top();
    st.pop();
  return infix ;
} 


string PostfixtoPrefix(string s){
    string prefix = "";
    stack<string>st;
    int i=0 ;
    int n = s.length();
    while(i<n){
        if(isalnum(s[i])){
            string temp = "";
            temp += s[i];
            st.push(temp);
        }else{
            string op1= st.top();
            st.pop();
            string op2 = st.top();
            st.pop();
            string temp = s[i] + op2 + op1 ;
            st.push(temp);
        }
        i++ ;
    }
    prefix= st.top();
    st.pop();
    return prefix ;
}


string prefixtoPostfix(string s){
    string psotfix = "";
    stack<string>st; 
    int n = s.length();
    int i = n-1 ;
    while(i>=0){
        if(isalnum(s[i])){
            string temp = "";
            temp += s[i];
            st.push(temp);
        }else{
            string op1 = st.top();
            st.pop();
            string op2 = st.top();
            st.pop();
            string temp = op1 + op2 + s[i];
            st.push(temp);
        }
        i--;
    }
    psotfix = st.top();
    st.pop();
    return psotfix;

}




