
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        vector<vector<bool>> mp(128, vector<bool>(128, false));

        // Store allowed replacements
        for (auto &m : mappings) {
            mp[m[0]][m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Check every possible substring
        for (int i = 0; i <= n - m; i++) {
            bool valid = true;

            for (int j = 0; j < m; j++) {
                
                // Characters are same or replacement is allowed
                if (sub[j] != s[i + j] && !mp[sub[j]][s[i + j]]) {
                    valid = false;
                    break;
                }
            }

            if (valid)
                return true;
        }

        return false;
    }
};

int main() {
    Solution obj;

    string s = "fool3e7bar";
    string sub = "leet";

    vector<vector<char>> mappings = {
        {'e', '3'},
        {'t', '7'},
        {'t', '8'}
    };

    bool result = obj.matchReplacement(s, sub, mappings);

    if (result)
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}
