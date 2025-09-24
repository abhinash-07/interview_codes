#include<string>
#include<iostream>
#include<set>
using namespace std ;


int longestSuccessiveConsequetive(vector<int>&arr){
     int n = arr.size();
     if(n==0)return 0 ;
     set<int>st ;
     for(auto it:arr){
        st.insert(it);
     }
     int ans = 0; 
       
     for(auto it : st){
        if(st.find(it-1) == st.end()){
            int cnt =1 ;
            int x = it ;
            while(st.find(x+1) != st.end()){
                 x= x+1 ;
                 cnt ++;    
            }
              ans = max(ans , cnt) ;
        }
     }
             return ans ;

    }

int main(){
      
}