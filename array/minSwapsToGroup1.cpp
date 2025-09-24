#include <iostream>
#include <vector>
using namespace std;

int minSwapsToGroupOnes(vector<int>& arr) {
    int n = arr.size();
    int totalOnes = 0;

    // Step 1: Count total number of 1's
    for (int i = 0; i < n; ++i) {
        totalOnes += arr[i];
    }

    // Edge case: If all are 0's or all are 1's
    if (totalOnes == 0 || totalOnes == n) return 0;

    // Step 2: Count 1's in the first window of size totalOnes
    int currentOnes = 0;
    for (int i = 0; i < totalOnes; ++i) {
        currentOnes += arr[i];
    }

    int maxOnesInWindow = currentOnes;

    // Step 3: Slide the window and update maxOnesInWindow
    int start = 0;
    for (int end = totalOnes; end < n; ++end) {
        currentOnes += arr[end];         // Add new element
        currentOnes -= arr[start];       // Remove the first element of previous window
        maxOnesInWindow = max(maxOnesInWindow, currentOnes);
        start++;
    }

    // Step 4: Minimum swaps = totalOnes - maxOnesInWindow
    return totalOnes - maxOnesInWindow;
}

int main() {
    vector<int> arr = {1, 0, 1, 0, 1};
    cout << "Minimum swaps needed: " << minSwapsToGroupOnes(arr) << endl;
    return 0;
}
