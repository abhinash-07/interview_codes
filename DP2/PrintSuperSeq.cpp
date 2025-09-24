#include<iostream>
#include<vector>

using namespace std ;

string PrintLongestSupersequence(string s , string t , vector<vector<int>>&dp){
     int n = s.size();
     int m = t.size();

      for(int i=0 ;i<=n ;i++){
         dp[0][i] = 0;
      }
      for(int i=0 ;i<= m ;i++){
        dp[i][0] = 0;
      }

      for(int i=1 ;i<=m ;i++){
         for(int j=1 ;j<=n ;j++){
            if(s[j-1]== t[i-1]){
                dp[i][j] = 1+ dp[i-1][j-1];
            }
            else{
                dp[i][j] = max(dp[i-1][j] , dp[i][j-1]);
            }
         }
      }

      int len = dp[m][n];
      int lenR = n+m -len ;
      string ans = "";
      for(int i=0 ;i<lenR ; i++){
        ans += '$';
      }
      int i=m ,j = n ;
      int index = lenR-1;
      while(i>0 && j>0){
        if(s[j-1] == t[i-1]){
            ans[index] = s[j-1];
            index -- ;
            i-- ;
             j-- ; //i =t 

        }else if(dp[i-1][j] > dp[i][j-1]){
            ans[index--] = t[i-1];
            i--;
        }else{
            ans[index--] = s[j-1];
            j--;
        }
      }

        while (i > 0) ans[index--] = t[--i];
    while (j > 0) ans[index--] = s[--j];

      return ans ;
}