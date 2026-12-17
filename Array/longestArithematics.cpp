#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        
        // left[i]: longest arithmetic subarray ending at i
        vector<int> left(n, 2);
        left[0] = 1;
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }
        
        // right[i]: longest arithmetic subarray starting at i
        vector<int> right(n, 2);
        right[n - 1] = 1;
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }
        
        int ans = 3;
        ans = max(ans, right[1] + 1);
        ans = max(ans, left[n - 2] + 1);
        
        for (int i = 1; i < n - 1; i++) {
            ans = max(ans, left[i - 1] + 1);
            ans = max(ans, right[i + 1] + 1);
            
            long long diff = (long long)nums[i + 1] - nums[i - 1];
            if (diff % 2 == 0) {
                long long d = diff / 2;
                int leftLen = (i >= 2 && (long long)nums[i - 1] - nums[i - 2] == d) ? left[i - 1] : 1;
                int rightLen = (i + 2 < n && (long long)nums[i + 2] - nums[i + 1] == d) ? right[i + 1] : 1;
                ans = max(ans, leftLen + 1 + rightLen);
            }
        }
        
        return ans;
    }
};

int main() {
    Solution sol;
    
    vector<int> nums1 = {9, 7, 5, 10, 1};
    cout << "Example 1 Output: " << sol.longestArithmetic(nums1) << endl; // Expected: 5
    
    vector<int> nums2 = {1, 2, 6, 7};
    cout << "Example 2 Output: " << sol.longestArithmetic(nums2) << endl; // Expected: 3
    
    return 0;
}