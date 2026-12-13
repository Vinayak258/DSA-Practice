#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < static_cast<int>(s.size()); i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};

int main() {
    Solution sol;

    // Test Case 1
    string s1 = "a1c1e1";
    cout << "Input:  " << s1 << "\n";
    cout << "Output: " << sol.replaceDigits(s1) << "\n\n"; // Expected: "abcdef"

    // Test Case 2
    string s2 = "a1b2c3d4e";
    cout << "Input:  " << s2 << "\n";
    cout << "Output: " << sol.replaceDigits(s2) << "\n\n"; // Expected: "abbdcfdhe"

    // Optional: Interactive input
    string custom;
    cout << "Enter a custom string (e.g., x0y1): ";
    if (cin >> custom) {
        cout << "Output: " << sol.replaceDigits(custom) << "\n";
    }

    return 0;
}