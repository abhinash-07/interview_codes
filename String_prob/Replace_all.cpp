#include <iostream>
#include <string>
using namespace std;

// Function to perform the replace
string replaceSubstr(string s, const string& s1, const string& s2) {
     int pos = 0;

    // Replace all non-overlapping occurrences of s1 with s2
    while ((pos = s.find(s1, pos)) != string::npos) {
        s.replace(pos, s1.length(), s2);
        
        // Move past the replaced part
        pos += s2.length();               
    } 

    return s;
}

int main() {
    string s = "abababa", s1 = "aba", s2 = "a";
    cout << replaceSubstr(s, s1, s2) << endl;
    return 0;
}