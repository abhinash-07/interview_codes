#include <iostream>
#include <vector>
using namespace std;

int findMin(int n, vector<int> denomination)
{
    int count=0; 

    // Traverse through all denomination
    for (int i = denomination.size() - 1; i >= 0; i--) {

        // Find denominations
        while (n >= denomination[i]) {
            n -= denomination[i];
           count++;
        }
    }
    return count; 
}

int main()
{
    vector<int> denomination = { 1, 2, 5, 10 };
    int n = 39;
    cout<<findMin(n, denomination);
    return 0;
}