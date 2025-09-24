#include <iostream>
#include <unordered_map>
using namespace std;

// Count substrings with at most K distinct characters
int atMostKDistinct(string s, int k) {
    unordered_map<char, int> freq;
    int left = 0, right = 0, count = 0;

    for (right = 0; right < s.length(); right++) {
        freq[s[right]]++;

        while (freq.size() > k) {
            freq[s[left]]--;
            if (freq[s[left]] == 0)
                freq.erase(s[left]);
            left++;
        }

        count += (right - left + 1);
    }

    return count;
}

// Count substrings with exactly K distinct characters
int countExactlyKDistinct(string s, int k) {
    return atMostKDistinct(s, k) - atMostKDistinct(s, k - 1);
}

int main() {
    string s = "pqpqs";
    int k = 2;
    cout << "Count: " << countExactlyKDistinct(s, k) << endl;
    return 0;
}
