#include<iostream>
#include<vector>
#include<queue>
#include<set>
using namespace std ;
class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string,int>>q;
        q.push({beginWord,1});
        set<string>st(wordList.begin(),wordList.end());
           if(st.find(endWord)==st.end())return 0;
      
         while(!q.empty()){
            string word = q.front().first;
            int step = q.front().second;
             q.pop();
                
               for(int i=0 ;i<word.size() ;i++){
                for(char c='a' ;c<= 'z' ;c++){
                    string trans = word;
                     trans[i] = c;
                      
                     if(trans == endWord){
                        return step+1;
                     }
                    
                     if(st.find(trans) != st.end()){
                      //cout<<trans<< " ";
                        q.push({trans , step+1});
                        st.erase(trans);
                     }
                 }
               }
             }
          return 0;
    }
};