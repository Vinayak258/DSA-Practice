#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
private:
    int countRegularPyramids(vector<vector<int>> dp) {
        int m = dp.size();
        int n = dp[0].size();
        int total = 0;

        // Traverse bottom-up from the second-to-last row
        for (int r = m - 2; r >= 0; --r) {
            for (int c = 1; c < n - 1; ++c) {
                if (dp[r][c] == 1) {
                    dp[r][c] = 1 + min({dp[r + 1][c - 1], dp[r + 1][c], dp[r + 1][c + 1]});
                    total += dp[r][c] - 1;
                }
            }
        }
        return total;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        // Count upright pyramids
        int upright = countRegularPyramids(grid);

        // Reverse rows to count inverse pyramids using the same logic
        reverse(grid.begin(), grid.end());
        int inverse = countRegularPyramids(grid);

        // Restore original grid order (good practice)
        reverse(grid.begin(), grid.end());

        return upright + inverse;
    }
};

int main() {
    Solution sol;

    // Example 1: Expected Output = 2
    vector<vector<int>> grid1 = {
        {0, 1, 1, 0},
        {1, 1, 1, 1}
    };
    cout << "Example 1 Output: " << sol.countPyramids(grid1) << "\n";

    // Example 2: Expected Output = 2
    vector<vector<int>> grid2 = {
        {1, 1, 1},
        {1, 1, 1}
    };
    cout << "Example 2 Output: " << sol.countPyramids(grid2) << "\n";

    // Example 3: Expected Output = 13
    vector<vector<int>> grid3 = {
        {1, 1, 1, 1, 0},
        {1, 1, 1, 1, 1},
        {1, 1, 1, 1, 1},
        {0, 1, 0, 0, 1}
    };
    cout << "Example 3 Output: " << sol.countPyramids(grid3) << "\n";

    return 0;
}