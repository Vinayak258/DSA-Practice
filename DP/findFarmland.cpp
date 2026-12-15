
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {

                    int r = i;
                    int c = j;

                    // Find bottom-right row
                    while (r + 1 < m && land[r + 1][j] == 1) {
                        r++;
                    }

                    // Find bottom-right column
                    while (c + 1 < n && land[i][c + 1] == 1) {
                        c++;
                    }

                    // Store coordinates
                    ans.push_back({i, j, r, c});

                    // Mark farmland as visited
                    for (int x = i; x <= r; x++) {
                        for (int y = j; y <= c; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> land(m, vector<int>(n));

    // Input matrix
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> land[i][j];
        }
    }

    Solution obj;

    vector<vector<int>> result = obj.findFarmland(land);

    // Print result
    cout << "[";

    for (int i = 0; i < result.size(); i++) {
        cout << "[";

        for (int j = 0; j < 4; j++) {
            cout << result[i][j];

            if (j < 3) {
                cout << ",";
            }
        }

        cout << "]";

        if (i < result.size() - 1) {
            cout << ",";
        }
    }

    cout << "]" << endl;

    return 0;
}
