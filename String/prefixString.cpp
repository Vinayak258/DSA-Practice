
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";

        for (int i = 0; i < words.size(); i++) {
            temp += words[i];

            if (temp == s) {
                return true;
            }

            if (temp.length() > s.length()) {
                return false;
            }
        }

        return false;
    }
};

int main() {
    Solution obj;

    string s = "iloveleetcode";

    vector<string> words = {
        "i", "love", "leetcode", "apples"
    };

    if (obj.isPrefixString(s, words)) {
        cout << "true" << endl;
    }
    else {
        cout << "false" << endl;
    }

    return 0;
}