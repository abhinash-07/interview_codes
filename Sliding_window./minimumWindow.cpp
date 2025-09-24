#include<iostream>
#include<string>

using namespace std ;


 string min_window_substring(string s , string t){
       
    if(t.length()>s.length())return "";
     unordered_map<char,int>mp ;

     int req_length = t.length();
     int min_window = 0;
     int start_i =0;
     int i= 0 , j=0 ;
     for(int i=0 ;i< t.length() ; i++){
         mp[t[i]]++;
     }
  int n = s.length();
     while(j<n){
           char ch = s[i];
           if(mp[ch]>0){
            req_length --;
           }
           mp[ch]--;
             
              
           while(req_length ==0){
               int cur_wind = j-i+1 ;
               if(cur_wind <min_window){
                min_window = cur_wind ;
                start_i = j ;
               }

             mp[s[i]]++;
             
             if(mp[s[i]]>0){
                req_length ++ ;
             }
             i++;
                 
           }

           j++;
     }

     return s.substr(start_i , min_window);

}
