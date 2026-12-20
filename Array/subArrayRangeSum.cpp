#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        
        // Find contribution as maximum element
        vector<int> st;
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || nums[st.back()] < nums[i])) {
                int mid = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                int right = i;
                totalSum += (long long)nums[mid] * (mid - left) * (right - mid);
            }
            st.push_back(i);
        }
        
        st.clear();
        
        // Find contribution as minimum element
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || nums[st.back()] > nums[i])) {
                int mid = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                int right = i;
                totalSum -= (long long)nums[mid] * (mid - left) * (right - mid);
            }
            st.push_back(i);
        }
        
        return totalSum;
    }
};

int main() {
    Solution sol;

    // Test Case 1
    vector<int> nums1 = {1, 2, 3};
    cout << "Output 1: " << sol.subArrayRanges(nums1) << " (Expected: 4)" << endl;

    // Test Case 2
    vector<int> nums2 = {1, 3, 3};
    cout << "Output 2: " << sol.subArrayRanges(nums2) << " (Expected: 4)" << endl;

    // Test Case 3
    vector<int> nums3 = {4, -2, -3, 4, 1};
    cout << "Output 3: " << sol.subArrayRanges(nums3) << " (Expected: 59)" << endl;

    return 0;
}