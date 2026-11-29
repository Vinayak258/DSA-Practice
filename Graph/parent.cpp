
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }

    vector<bool> friendRequests(
        int n,
        vector<vector<int>>& restrictions,
        vector<vector<int>>& requests
    ) {
        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> ans;

        for (auto &req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            for (auto &r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                if ((x == u && y == v) ||
                    (x == v && y == u)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                if (sz[u] < sz[v])
                    swap(u, v);

                parent[v] = u;
                sz[u] += sz[v];

                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};

int main() {
    int n, r, q;

    cout << "Enter number of people: ";
    cin >> n;

    cout << "Enter number of restrictions: ";
    cin >> r;

    vector<vector<int>> restrictions(r, vector<int>(2));

    cout << "Enter restrictions:\n";
    for (int i = 0; i < r; i++) {
        cin >> restrictions[i][0] >> restrictions[i][1];
    }

    cout << "Enter number of requests: ";
    cin >> q;

    vector<vector<int>> requests(q, vector<int>(2));

    cout << "Enter requests:\n";
    for (int i = 0; i < q; i++) {
        cin >> requests[i][0] >> requests[i][1];
    }

    Solution obj;

    vector<bool> ans = obj.friendRequests(n, restrictions, requests);

    cout << "Output: [";
    for (int i = 0; i < ans.size(); i++) {
        cout << (ans[i] ? "true" : "false");

        if (i != ans.size() - 1)
            cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
