// C++ program to find Minimum number of 
// deletions to make a string palindrome
#include <iostream>
using namespace std;

// Function to calculate the minimum number of  
// deletions to make substring s[i..j] palindrome.   
int minDelRecur(int i, int j, string &s) {
    
    // Base Case:
    if (i >= j) return 0;
    
    // If s[i] is equal to s[j]   
    if (s[i] == s[j]) {
        return minDelRecur(i+1, j-1, s);
    }
    
    // Else we have to delete either of
    // s[i] or s[j].
    return 1 + min(minDelRecur(i+1, j, s), minDelRecur(i, j-1, s));
}

// Function to calculate the minimum
// Element required to delete for
// Making string palindrome
int minDeletions(string &s) {
    int n = s.length();

    return minDelRecur(0, n-1, s);
}

int main() {
    string s = "aebcbda";
    cout << minDeletions(s);
    return 0;
}

