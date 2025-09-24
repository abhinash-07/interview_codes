#include <iostream>
#include <vector>
using namespace std;

// Recursive function to generate parentheses
void generateParenthesisHelper(int open, int close, string current, vector<string> &result) {
    if (open == 0 && close == 0) {
        result.push_back(current);
        return;
    }

    if (open > 0) {
        generateParenthesisHelper(open - 1, close, current + "(", result);
    }

    if (close > open) {
        generateParenthesisHelper(open, close - 1, current + ")", result);
    }
}

// Main function to generate all combinations
vector<string> generateParenthesis(int n) {
    vector<string> result;
    generateParenthesisHelper(n, n, "", result);
    return result;
}

int main() {
    int n;
    cout << "Enter number of pairs of parentheses: ";
    cin >> n;

    vector<string> combinations = generateParenthesis(n);

    cout << "All valid parentheses combinations:\n";
    for (const string &s : combinations) {
        cout << s << endl;
    }

    return 0;
}
