
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> in, out;

        // Step 1: Build directed graph
        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            out[u]++;
            in[v]++;
        }

        // Step 2: Find starting node
        int start = pairs[0][0];

        for (auto &it : out) {
            int node = it.first;

            if (out[node] - in[node] == 1) {
                start = node;
                break;
            }
        }

        // Step 3: Apply Hierholzer's Algorithm
        stack<int> st;
        vector<int> path;

        st.push(start);

        while (!st.empty()) {
            int node = st.top();

            if (!adj[node].empty()) {
                int next = adj[node].back();
                adj[node].pop_back();

                st.push(next);
            }
            else {
                path.push_back(node);
                st.pop();
            }
        }

        // Step 4: Reverse the path
        reverse(path.begin(), path.end());

        // Step 5: Convert path into pairs
        vector<vector<int>> ans;

        for (int i = 0; i + 1 < path.size(); i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};

// Main function
int main() {

    Solution obj;

    int n;
    cout << "Enter number of pairs: ";
    cin >> n;

    vector<vector<int>> pairs(n, vector<int>(2));

    cout << "Enter the pairs:\n";

    for (int i = 0; i < n; i++) {
        cin >> pairs[i][0] >> pairs[i][1];
    }

    vector<vector<int>> result = obj.validArrangement(pairs);

    cout << "\nValid Arrangement:\n";

    for (auto &p : result) {
        cout << "[" << p[0] << ", " << p[1] << "]\n";
    }

    return 0;
}
