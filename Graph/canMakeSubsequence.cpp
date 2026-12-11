
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int dp0 = 0;
        int dp1 = -1;

        for (char c : t) {
            int ndp0 = dp0;
            int ndp1 = dp1;

            // Match without replacement
            if (dp0 < n && s[dp0] == c) {
                ndp0 = max(ndp0, dp0 + 1);
            }

            // Use one replacement
            if (dp0 < n) {
                ndp1 = max(ndp1, dp0 + 1);
            }

            // Match after replacement is already used
            if (dp1 >= 0 && dp1 < n && s[dp1] == c) {
                ndp1 = max(ndp1, dp1 + 1);
            }

            dp0 = ndp0;
            dp1 = ndp1;
        }

        return dp0 == n || dp1 == n;
    }
};

int main() {
    string s, t;

    cout << "Enter string s: ";
    cin >> s;

    cout << "Enter string t: ";
    cin >> t;

    Solution obj;

    if (obj.canMakeSubsequence(s, t)) {
        cout << "true" << endl;
    } 
    else {
        cout << "false" << endl;
    }

    return 0;
}
