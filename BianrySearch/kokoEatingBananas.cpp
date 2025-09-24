#include <iostream>
using namespace std;

bool canEatAll(vector<int>& piles, int k, int h) {
    long long time = 0;
    for (int bananas : piles) {
        time += (bananas + k - 1) / k; // ceil(bananas/k)
        if (time > h) return false;    // early exit
    }
    return time <= h;
}

int minEatingSpeed(vector<int>& piles, int h) {
    int low = 1, high = *max_element(piles.begin(), piles.end());
    int ans = high;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (canEatAll(piles, mid, h)) {
            ans = mid;        // possible answer
            high = mid - 1;   // try smaller k
        } else {
            low = mid + 1;    // need bigger k
        }
    }

    return ans;
}
