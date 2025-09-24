
#include <iostream>
using namespace std;

void generateSubsets(string &str, string current, int index) {
    if (index == str.size()) {
        cout << current << endl;
        return;
    }

    // Exclude current character
    generateSubsets(str, current, index + 1);

    // Include current character
    generateSubsets(str, current + str[index], index + 1);
}

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;

    cout << "Power set:\n";
    generateSubsets(input, "", 0);

    return 0;
}
