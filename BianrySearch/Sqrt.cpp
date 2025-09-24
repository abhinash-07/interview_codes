
double sqrtWithPrecision(int n, int precision = 6) {
    int low = 0, high = n;
    double ans = -1;

    // Step 1: Find integer part
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        long long sq = mid * mid;

        if (sq == n) return mid;
        else if (sq < n) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    // Step 2: Refine with decimals
    double increment = 0.1;
    for (int i = 0; i < precision; i++) {
        while ((ans + increment) * (ans + increment) <= n) {
            ans += increment;
        }
        increment /= 10; // go to next decimal place
    }

    return ans;
}
