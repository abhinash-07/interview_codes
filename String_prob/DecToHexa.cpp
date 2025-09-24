#include <iostream>
#include <string>
using namespace std;

// Function to convert Decimal to Hex
string convertToHex(int num)
{

    string temp = "";
    while (num != 0) {
        int rem = num % 16;
        char c;
        if (rem < 10) {
            c = rem + 48;
        }
        else {
            c = rem + 87;
        }
        temp += c;
        num = num / 16;
    }

    return temp;
}

// Function to encrypt the string
string encryptString(string s, int n)
{

    string ans = "";

    // Iterate the characters
    // of the string
    for (int i = 0; i < n; i++) {

        char ch = s[i];
        int count = 0;
        string hex;

        // Iterate until S[i] is equal to ch
        while (i < n && s[i] == ch) {
            // Update count and i
            count++;
            i++;
        }

        // Decrement i by 1
        i--;

        // Convert count to hexadecimal
        // representation
        hex = convertToHex(count);
        // Append the character
        ans += ch;

        // Append the characters frequency
        // in hexadecimal representation
        ans += hex;
    }

    // Reverse the obtained answer
    reverse(ans.begin(), ans.end());

    // Return required answer
    return ans;
}

int main()
{
    string s = "abc";
    int n = s.size();

    cout << encryptString(s, n);

    return 0;
}