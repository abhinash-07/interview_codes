#include<bitset>/stdc++.h>
#include <iostream>
#include <vector>
#include <string>
using namespace std;

void solve(string input , string output , vector<string> &result) {
    if (input.empty()) {
        result.push_back(output);
        return;
    }

    // Exclude the first character
    if(isalpha(input[0])){
        string op1 = output;
        string op2=  output ;
        op1.push_back(tolower(input[0]));
        op2.push_back(toupper(input[0]));
        input.erase(input.begin()+0);
        solve(input, op1, result); // Exclude the first character
        solve(input, op2, result); // Include the first character in both cases

    } else {
        output.push_back(input[0]);
        input.erase(input.begin()+0);
        solve(input, output, result); // Exclude the first character
    }

}

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;

    vector<string> result;
    solve(input, "", result);

    cout << "All permutations with case changes:\n";
    for (const string &s : result) {
        cout << s << endl;
    }

    return 0;
}
    