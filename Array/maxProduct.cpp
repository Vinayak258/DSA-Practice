
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long first = 0;
        long long second = 0;

        // Find two largest absolute values
        for (int x : nums) {

            long long val = abs((long long)x);

            if (val >= first) {
                second = first;
                first = val;
            }
            else if (val > second) {
                second = val;
            }
        }

        return 100000LL * first * second;
    }
};

int main() {

    Solution obj;

    int n;
    cout << "Enter array size: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    long long result = obj.maxProduct(nums);

    cout << "Maximum Product: " << result << endl;

    return 0;
}
