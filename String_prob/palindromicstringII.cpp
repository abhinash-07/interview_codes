// C++ program to find Minimum number of 
// deletions to make a string palindrome 
#include <iostream>
#include <vector>
using namespace std;

// Function to calculate the minimum number of 
// deletions to make substring s[i..j] palindrome.
int minDelRecur(int i, int j, string &s, vector<vector<int>> &memo) {
    
    // Base Case:
    if (i >= j) return 0;
    
    // If already calculated
    if (memo[i][j] != -1) return memo[i][j];
    
    // If s[i] is equal to s[j]
    if (s[i] == s[j]) {
        memo[i][j] = minDelRecur(i+1, j-1, s, memo);
    } else {
        
        // Else we have to delete either of s[i] or s[j]
        memo[i][j] = 1 + min(minDelRecur(i+1, j, s, memo), 
        minDelRecur(i, j-1, s, memo));
    }
    
    return memo[i][j];
}

// Function to calculate the minimum
// Element required to delete for
// Making string palindrome
int minDeletions(string &s) {
    int n = s.length();
    vector<vector<int>> memo(n, vector<int>(n, -1));
    return minDelRecur(0, n-1, s, memo);
}

int main() {
    string s = "aebcbda";
    cout << minDeletions(s);
    return 0;
}