#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    string trafficSignal(int timer) {
        if (timer == 0) {
            return "Green";
        }
        if (timer == 30) {
            return "Orange";
        }
        if (timer > 30 && timer <= 90) {
            return "Red";
        }
        return "Invalid";
    }
};

int main() {
    Solution sol;

    cout << sol.trafficSignal(60) << "\n"; // Output: Red
    cout << sol.trafficSignal(5) << "\n";  // Output: Invalid
    cout << sol.trafficSignal(0) << "\n";  // Output: Green
    cout << sol.trafficSignal(30) << "\n"; // Output: Orange

    return 0;
}