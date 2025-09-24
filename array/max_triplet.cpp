// A O(n) C++ program to find maximum product pair in an array.
#include <iostream>
#include <vector>
#include <climits>

using namespace std;

/* Function to find a maximum product of a triplet
   in array of integers of size n */
int maxProduct(vector<int> &arr)
{
    int n = arr.size();
    
    // Initialize Maximum, second maximum and third
    // maximum element
    int maxA = INT_MIN, maxB = INT_MIN, maxC = INT_MIN;

    // Initialize Minimum and second minimum element
    int minA = INT_MAX, minB = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        // Update Maximum, second maximum and third maximum element
        if (arr[i] > maxA)
        {
            maxC = maxB;        
            maxB = maxA;        
            maxA = arr[i];        
        }
        // Update second maximum and third maximum element
        else if (arr[i] > maxB)
        {
            maxC = maxB;
            maxB = arr[i];
        }
        // Update third maximum element
        else if (arr[i] > maxC)
            maxC = arr[i];

        // Update Minimum and second minimum element
        if (arr[i] < minA)
        {
            minB = minA;
            minA = arr[i];
        }
        // Update second minimum element
        else if (arr[i] < minB)
            minB = arr[i];
    }

    return max(minA * minB * maxA, maxA * maxB * maxC);
}

int main()
{
    vector<int>arr = {-10, -3, 5, 6, -20};

    cout<<maxProduct(arr)<<endl;
    
    return 0;
}