class Solution {
private:
    bool isCycle(vector<vector<int>>& adj, vector<int>& vis, int id) {
        if (vis[id] == 1) return true;
        if (vis[id] == 2) return false;

        vis[id] = 1;
        for (int nextCourse : adj[id]) {
            if (isCycle(adj, vis, nextCourse)) {
                return true;
            }
        }
        vis[id] = 2;
        return false;
    }

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for (const auto& edge : prerequisites) {
            adj[edge[1]].push_back(edge[0]);
        }

        vector<int> vis(numCourses, 0);
        for (int i = 0; i < numCourses; ++i) {
            if (vis[i] == 0 && isCycle(adj, vis, i)) {
                return false;
            }
        }
        return true;
    }
};