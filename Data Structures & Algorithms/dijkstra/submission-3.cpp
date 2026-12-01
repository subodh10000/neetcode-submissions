const int INF = 1e9 + 5;
class Solution {
public:
    unordered_map<int, int> shortestPath(int n, vector<vector<int>>& edges, int src) {
        vector <int> dist(n, INF);
        vector <vector <pair <int, int> > > adj(n);
        dist[src] = 0;

        for (auto v: edges) {
            int x = v[0], y = v[1], w = v[2];
            adj[x].push_back({y, w});
        }

        priority_queue <pair <int, int> > pq;
        pq.push({0, src});
        while (pq.size()) {
            int node = pq.top().second;
            int curDist = -pq.top().first;
            pq.pop();
            if (dist[node] != curDist) continue;

            for (auto [neighbour, w]: adj[node]) {
                int newDist = w + curDist;
                if (dist[neighbour] > newDist) {
                    dist[neighbour] = newDist;
                    pq.push({-newDist, neighbour});
                }
            }
        }

        unordered_map <int, int> ans;
        for (int i = 0; i < n; i++) {
            if (dist[i] != INF) {
                ans[i] = dist[i];
            } else {
                ans[i] = -1;
            }
        }
        return ans;
    }
};
