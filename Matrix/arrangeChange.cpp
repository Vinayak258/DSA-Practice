
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Store elements and their indices
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Apply operations
        for (auto &op : operations) {

            int oldVal = op[0];
            int newVal = op[1];

            int idx = mp[oldVal];

            nums[idx] = newVal;

            mp[newVal] = idx;
            mp.erase(oldVal);
        }

        return nums;
    }
};

int main() {

    Solution obj;

    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int m;
    cout << "Enter number of operations: ";
    cin >> m;

    vector<vector<int>> operations(m, vector<int>(2));

    cout << "Enter operations (oldValue newValue):\n";
    for (int i = 0; i < m; i++) {
        cin >> operations[i][0] >> operations[i][1];
    }

    vector<int> result = obj.arrayChange(nums, operations);

    cout << "Final array: ";
    for (int x : result) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}
