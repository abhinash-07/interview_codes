//longest substring with k unique characters 
#include <iostream>
#include <unordered_map>

using namespace std ; 

int longestSubstringWithKUniqueChars(string s, int k) {
    int n = s.length();
    if (n==0 || k==0)return 0 ;
    vector<int>freq(26,0);
    int i= 0 , j=0 ;
    int maxLen = -1 ; 
    int cnt = 0 ; 
    while(j<n){
        freq[s[j]-'a']++;

        if(freq[s[j]-'a']==1){
            cnt++ ;
        }
           while(cnt>k){
             freq[s[i]-'a']--;
             if(freq[s[i]-'a']==0){
                cnt--;
             }
             i++;
           }

           if(cnt == k){
            maxLen = max(maxLen, j-i+1);
           }
           j++;
    }
    return maxLen ;

}

int main() {
    string s = "aabbcc";
    int k = 2;
    cout << "Longest substring with " << k << " unique characters: " 
         << longestSubstringWithKUniqueChars(s, k) << endl;
    return 0;
}