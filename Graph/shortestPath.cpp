
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> shortestPath(vector<vector<vector<int>>>& adj,
                             int src, int dest) {

        int V = adj.size();

        vector<long long> dist(V + 1, LLONG_MAX);

        vector<vector<int>> bestPath(V + 1);

        priority_queue<
            pair<long long, vector<int>>,
            vector<pair<long long, vector<int>>>,
            greater<pair<long long, vector<int>>>
        > pq;

        dist[src] = 0;
        bestPath[src] = {src};

        pq.push({0, {src}});

        while (!pq.empty()) {

            long long d = pq.top().first;
            vector<int> path = pq.top().second;
            pq.pop();

            int u = path.back();

            if (d > dist[u] || path != bestPath[u])
                continue;

            if (u == dest)
                return path;

            for (auto &edge : adj[u - 1]) {

                int v = edge[0];
                int w = edge[1];

                long long newDist = d + w;

                vector<int> newPath = path;
                newPath.push_back(v);

                if (newDist < dist[v] ||
                    (newDist == dist[v] &&
                     (bestPath[v].empty() || newPath < bestPath[v]))) {

                    dist[v] = newDist;
                    bestPath[v] = newPath;

                    pq.push({newDist, newPath});
                }
            }
        }

        return {-1};
    }
};

int main() {

    int V;
    cin >> V;

    vector<vector<vector<int>>> adj(V);

    for (int i = 0; i < V; i++) {

        int E;
        cin >> E;

        for (int j = 0; j < E; j++) {

            int v, w;
            cin >> v >> w;

            adj[i].push_back({v, w});
        }
    }

    int src, dest;
    cin >> src >> dest;

    Solution obj;

    vector<int> ans = obj.shortestPath(adj, src, dest);

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}
