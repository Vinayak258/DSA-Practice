#include <iostream>

using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0) return 1;
        if (n == 1) return 2;
        if (n == 2) return (presses == 1) ? 3 : 4;
        if (presses == 1) return 4;
        if (presses == 2) return 7;
        return 8;
    }
};

int main() {
    Solution sol;

    // Example 1
    cout << "Output 1: " << sol.flipLights(1, 1) << " (Expected: 2)" << endl;

    // Example 2
    cout << "Output 2: " << sol.flipLights(2, 1) << " (Expected: 3)" << endl;

    // Example 3
    cout << "Output 3: " << sol.flipLights(3, 1) << " (Expected: 4)" << endl;

    return 0;
}