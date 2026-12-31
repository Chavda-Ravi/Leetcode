class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<int> degree(n + 1, 0);

        for (int i = 0; i < edges.size(); i++) {
            for (int j = 0; j < edges[i].size(); j++) {
                int node = edges[i][j];
                degree[node]++;
                if (degree[node] > 1) {
                    return node;
                }
            }
        }
        return -1;
    }
};