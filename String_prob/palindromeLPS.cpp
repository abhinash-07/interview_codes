//minimum insertion to  make string palindromic
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Memoized LCS function
int LCS(string& s1, string& s2, int i, int j, vector<vector<int>>& dp) {
    if (i < 0 || j < 0)
        return 0;
    if (dp[i][j] != -1)
        return dp[i][j];

    if (s1[i] == s2[j])
        dp[i][j] = 1 + LCS(s1, s2, i - 1, j - 1, dp);
    else
        dp[i][j] = max(LCS(s1, s2, i - 1, j, dp), LCS(s1, s2, i, j - 1, dp));

    return dp[i][j];
}

// Main function to calculate minimum insertions
int minInsertionsToPalindrome(string s) {
    string rev = s;
    reverse(rev.begin(), rev.end());
    int n = s.length();

    vector<vector<int>> dp(n, vector<int>(n, -1));

    int lps = LCS(s, rev, n - 1, n - 1, dp);
    return n - lps;
}

int main() {
    string s = "abcda";
    cout << "Minimum insertions to make palindrome: " << minInsertionsToPalindrome(s) << endl;
    return 0;
}
