#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // 1. Record coverage intervals of existing working bulbs
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left]++;
                diff[right + 1]--;
            }
        }

        // 2. Compute prefix sums to identify already visible positions
        vector<bool> visible(n, false);
        int activeBulbs = 0;
        for (int i = 0; i < n; ++i) {
            activeBulbs += diff[i];
            if (activeBulbs > 0) {
                visible[i] = true;
            }
        }

        // 3. Greedily place new bulbs (each covers [j - 1, j + 1])
        int addedBulbs = 0;
        int i = 0;
        while (i < n) {
            if (visible[i]) {
                i++;
            } else {
                // Place bulb at i + 1 to cover i, i + 1, and i + 2
                addedBulbs++;
                i += 3;
            }
        }

        return addedBulbs;
    }
};

int main() {
    Solution sol;

    // Example 1
    vector<int> lights1 = {0, 0, 0, 0};
    cout << "Example 1 Output: " << sol.minLights(lights1) << "\n"; // Expected: 2

    // Example 2
    vector<int> lights2 = {0, 0, 0, 2, 0};
    cout << "Example 2 Output: " << sol.minLights(lights2) << "\n"; // Expected: 1

    return 0;
}