
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101, 0);

        for (int bulb : bulbs) {
            freq[bulb] ^= 1;
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (freq[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> bulbs = {10, 30, 20, 10};

    vector<int> ans = obj.toggleLightBulbs(bulbs);

    cout << "[";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i];
        if (i < ans.size() - 1)
            cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
