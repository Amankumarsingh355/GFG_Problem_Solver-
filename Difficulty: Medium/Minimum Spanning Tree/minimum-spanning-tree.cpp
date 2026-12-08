
class Solution {
public:
    int primMST(vector<vector<vector<int>>>& adj) {
        int V = adj.size();

        vector<int> vis(V, 0);

        priority_queue<pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>> pq;

        pq.push({0, 0});
        int ans = 0;

        while (!pq.empty()) {
            auto [w, u] = pq.top();
            pq.pop();

            if (vis[u]) continue;

            vis[u] = 1;
            ans += w;

            for (auto x : adj[u]) {
                int v = x[0];
                int wt = x[1];

                if (!vis[v])
                    pq.push({wt, v});
            }
        }

        return ans;
    }
};
