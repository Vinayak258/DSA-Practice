#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            prereq[v] |= (1 << u);
        }

        int totalMasks = 1 << n;
        vector<int> dp(totalMasks, -1);
        dp[0] = 0;

        for (int mask = 0; mask < totalMasks; ++mask) {
            if (dp[mask] == -1) continue;

            int pos = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; ++i) {
                // Check if node i is unvisited and all prerequisites are satisfied
                if (!(mask & (1 << i)) && ((mask & prereq[i]) == prereq[i])) {
                    int nextMask = mask | (1 << i);
                    dp[nextMask] = max(dp[nextMask], dp[mask] + score[i] * pos);
                }
            }
        }

        return dp[totalMasks - 1];
    }
};

int main() {
    Solution sol;

    // Example 1
    int n1 = 2;
    vector<vector<int>> edges1 = {{0, 1}};
    vector<int> score1 = {2, 3};
    cout << "Example 1 Output: " << sol.maxProfit(n1, edges1, score1) << endl; // Expected: 8

    // Example 2
    int n2 = 3;
    vector<vector<int>> edges2 = {{0, 1}, {0, 2}};
    vector<int> score2 = {1, 6, 3};
    cout << "Example 2 Output: " << sol.maxProfit(n2, edges2, score2) << endl; // Expected: 25

    return 0;
}