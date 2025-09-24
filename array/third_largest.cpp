// C++ program to find the third largest
// element in an array.
#include <iostream>
#include <vector>
using namespace std;

int thirdLargest(vector<int> &arr) {
    int n = arr.size();
    
    // Find the first maximum element.
    int first = INT_MIN;
    for (int i=0; i<n; i++) {
        if (arr[i] > first) first = arr[i];
    }
    
    // Find the second max element.
    int second = INT_MIN;
    for (int i=0; i<n; i++) {
        if (arr[i] > second && arr[i] < first) {
            second = arr[i];
        }
    }
    
    // Find the third largest element.
    int third = INT_MIN;
    for (int i=0; i<n; i++) {
        if (arr[i] > third && arr[i] < second) {
            third = arr[i];
        }
    }
    
    // Return the third largest element 
    return third;
}

int main() {
    vector<int> arr = {1, 14, 2, 16, 10, 20};
    cout << thirdLargest(arr) << endl;

    return 0;
}