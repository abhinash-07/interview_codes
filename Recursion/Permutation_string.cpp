#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

void permute(string &str, int l, int r, vector<string> &result) {
    if (l == r) {
        result.push_back(str);
        return;
    }

    for (int i = l; i <= r; i++) {
        // Swap the current index with the loop index
        swap(str[l], str[i]);

        // Recurse on the remaining substring   
        permute(str, l + 1, r, result);   
          
        // Backtrack
        swap(str[l], str[i]);
    }
}

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;

    vector<string> result;
    permute(input, 0, input.length() - 1, result);

    cout << "All permutations:\n";
    for (string &s : result)
        cout << s << endl;

    return 0;
}
