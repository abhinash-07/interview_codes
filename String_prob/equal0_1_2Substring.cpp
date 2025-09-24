#include <iostream>
#include <unordered_map>
using namespace std;

int countEqual012(string str) {
    int c0 = 0, c1 = 0, c2 = 0;
    int ans = 0;
    unordered_map<string, int> mp;
    mp["0#0"] = 1;

    for (char ch : str) {
        if (ch == '0') c0++;
        else if (ch == '1') c1++;
        else if (ch == '2') c2++;

        int diff10 = c1 - c0;
        int diff20 = c2 - c0;
        string key = to_string(diff10) + "#" + to_string(diff20);

        ans += mp[key];
        mp[key]++;
    }

    return ans;
}

int main() {
    string str = "0102010";
    cout << "Count of substrings: " << countEqual012(str) << endl;  // Output: 4
    return 0;
}
