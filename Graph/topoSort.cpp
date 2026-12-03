
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj, vector<int> indegree) {
        int n = adj.size();

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        vector<int> order;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            order.push_back(u);

            for (int v : adj[u]) {
                indegree[v]--;

                if (indegree[v] == 0)
                    q.push(v);
            }
        }

        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign unique groups to ungrouped items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> groupGraph(m);
        vector<vector<int>> itemGraph(n);

        vector<int> groupIndegree(m, 0);
        vector<int> itemIndegree(n, 0);

        // Build both graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                if (group[prev] == group[i]) {
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                }
                else {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Sort groups
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);

        if (groupOrder.size() != m)
            return {};

        // Sort items
        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);

        if (itemOrder.size() != n)
            return {};

        // Store items group-wise
        vector<vector<int>> groups(m);

        for (int item : itemOrder) {
            groups[group[item]].push_back(item);
        }

        // Build final answer
        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groups[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};

int main() {
    int n = 8;
    int m = 2;

    vector<int> group = {-1, -1, 1, 0, 0, 1, 0, -1};

    vector<vector<int>> beforeItems = {
        {},
        {6},
        {5},
        {6},
        {3, 6},
        {},
        {},
        {}
    };

    Solution obj;

    vector<int> result = obj.sortItems(n, m, group, beforeItems);

    if (result.empty()) {
        cout << "No valid ordering exists." << endl;
    }
    else {
        cout << "Sorted Items: ";

        for (int x : result) {
            cout << x << " ";
        }

        cout << endl;
    }

    return 0;
}
