
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> parent, rank;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if (pa == pb)
            return;

        if (rank[pa] < rank[pb])
            swap(pa, pb);

        parent[pb] = pa;

        if (rank[pa] == rank[pb])
            rank[pa]++;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        rank.assign(n, 0);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Join connected indices
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Store indices according to components
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(i);
        }

        // Sort characters in every component
        for (auto &it : mp) {
            vector<int> indices = it.second;
            string chars = "";

            for (int idx : indices)
                chars += s[idx];

            sort(chars.begin(), chars.end());
            sort(indices.begin(), indices.end());

            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};

int main() {
    Solution obj;

    string s;
    int n, m;

    cout << "Enter string: ";
    cin >> s;

    cout << "Enter number of pairs: ";
    cin >> m;

    vector<vector<int>> pairs(m, vector<int>(2));

    cout << "Enter pairs (0-based indices):" << endl;

    for (int i = 0; i < m; i++) {
        cin >> pairs[i][0] >> pairs[i][1];
    }

    string ans = obj.smallestStringWithSwaps(s, pairs);

    cout << "Smallest String: " << ans << endl;

    return 0;
}
