#include<iostream>
#include<string>
#include<stack>


using namespace std ;

string removeDuplicate(string s){
        vector<int>freq(26, 0);
        for(int i=0 ;i<s.size() ;i++){
            freq[s[i]-'a']++;
        }
           stack<char>st ;
           vector<bool>seen(26,false);
           
           
           for(int i=0 ;i<s.size() ;i++){
               if(seen[s[i]]){
                freq[s[i]-'a']-- ;
                continue ;
               }
                
              while(!st.empty() && st.top()>s[i] && freq[s[i]] > 0){
                 seen[st.top()-'a'] = false ;
                 st.pop();
              } 
                
              st.push(s[i]);
              freq[s[i]-'a']--;
              seen[s[i]-'a'] = true ; 
           }

            string ans = "";
            while(!st.empty()){
                 ans+= st.top();
                 st.pop();
            }
            reverse(ans.begin(), ans.end());
            return ans ;
            
}



