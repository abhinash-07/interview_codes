#include<iostream>
#include<vector>
#include<queue>
#include<map>
using namespace std ;

class Solution {
  public:
    string findOrder(vector<string> &words) {
        // code here
        string s = "";
        map<char,int>mp;
        int k=0 ;
        for( char i='a' ; i<='z' ;i++){
            mp[i] = k++; 
        }
            vector<int>adj[26];
           int n = words.size();
           vector<int>indegree(26,0);
           vector<int>present(26,0);
           for(auto it:words){
               for(auto w:it){
                   present[w-'a'] =1;
               }
           }
           
           for(int i=0 ;i<n-1; i++){
               string s1= words[i];
               string s2 = words[i+1];
               
               if(s1.size()>s2.size() && s1.substr(0, s2.size()) == s2){
                   return "";
               }
               int j= 0; int k=0 ;
               while(j<s1.size() && k<s2.size()){
                   if(s1[j]!=s2[k]){
                       int u = mp[s1[j]];
                       int v = mp[s2[k]] ;
                      
                       adj[mp[s1[j]]].push_back(mp[s2[k]]);
                       indegree[mp[s2[k]]]++;
                
                       break;
                   }
                   j++ ; 
                   k++ ;
                   
               }
           }
           int cnt =0 ;
           for(int i=0 ;i<26 ;i++){
               if(present[i]){
                   cnt++ ;
               }
           }
           
           queue<int>q;
           for(int i=0 ;i<26 ;i++){
               if(indegree[i]==0 && present[i]){
                   q.push(i);
               }
           }
           
           while(!q.empty()){
               int val = q.front();
               q.pop();
               s.push_back('a'+val);
               for(auto it : adj[val]){
                   indegree[it]--;
                   if(indegree[it]==0){
                       q.push(it);
                   }
               }
           }
           if(s.size() != cnt)return "";
           return s;  
    }
};