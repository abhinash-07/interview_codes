#include <iostream>
#include <unordered_set>
using namespace std;

int lengthOfLongestSubstring(string s) {
    unordered_set<char> charSet;
    int left = 0, right = 0, maxLength = 0;

    while (right < s.length()) {   //      
        if (charSet.find(s[right]) == charSet.end()) {   
            charSet.insert(s[right]);
            maxLength = max(maxLength, right - left + 1);
            right++;
        } else {
            charSet.erase(s[left]);
            left++;
        }
    }
    return maxLength;
}

int main() {
    string s = "abcabcbb";
    cout << "Length of longest substring: " << lengthOfLongestSubstring(s) << endl;
    return 0;
}
// This code finds the length of the longest substring without repeating characters.

// It uses a sliding window approach with a hash set to track characters in the current substring.