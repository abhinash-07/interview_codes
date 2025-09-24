// C++ program to reverse words in a string

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string reverseWords(string str) {
  
    // reverse the whole string
    reverse(str.begin(), str.end());
     int n = str.length();
     string ans = "";
      int k=0 ;
     for(int i=0 ;i<n ;i++){
        if(str[i] != '.'){
            if(i!=0)ans[i++] = '.';
             int r = i ;
             while(r<n && str[r]!= '.'){
                ans[k++] = str[r++];
             }
             reverse(ans.begin()+i , ans.begin()+k);
             i = r-1;
        }
     }
     ans.resize(k);
      return ans ;
}

int main() {
    string str = "..geeks..for.geeks.";
    cout << reverseWords(str) << endl;
    return 0;
}