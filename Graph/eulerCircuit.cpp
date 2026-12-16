
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis) {
        vis[node] = true;

        for (int neighbor : adj[node]) {
            if (!vis[neighbor]) {
                dfs(neighbor, adj, vis);
            }
        }
    }

    int isEulerCircuit(vector<vector<int>>& adj) {
        int n = adj.size();

        vector<bool> vis(n, false);

        int start = -1;

        // Find first vertex having an edge
        for (int i = 0; i < n; i++) {
            if (!adj[i].empty()) {
                start = i;
                break;
            }
        }

        // No edges means Euler Circuit
        if (start == -1) {
            return 2;
        }

        // Check connectivity
        dfs(start, adj, vis);

        for (int i = 0; i < n; i++) {
            if (!adj[i].empty() && !vis[i]) {
                return 0;
            }
        }

        // Count odd degree vertices
        int odd = 0;

        for (int i = 0; i < n; i++) {
            if (adj[i].size() % 2 != 0) {
                odd++;
            }
        }

        if (odd == 0)
            return 2;

        if (odd == 2)
            return 1;

        return 0;
    }
};

int main() {
    int n;
    cin >> n;

    vector<vector<int>> adj(n);

    // Input adjacency list
    for (int i = 0; i < n; i++) {
        int k;
        cin >> k;

        for (int j = 0; j < k; j++) {
            int x;
            cin >> x;
            adj[i].push_back(x);
        }
    }

    Solution obj;

    cout << obj.isEulerCircuit(adj) << endl;

    return 0;
}
