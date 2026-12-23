class Solution {
public:
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild,
                                 vector<int>& rightChild) {
        vector<int> parent(n, -1);

        for (int i = 0; i < n; i++) {
            int l = leftChild[i], r = rightChild[i];

            if (l != -1) {
                if (parent[l] != -1) return false;
                parent[l] = i;
            }

            if (r != -1) {
                if (parent[r] != -1) return false;
                parent[r] = i;
            }
        }

        int root = -1;

        for (int i = 0; i < n; i++) {
            if (parent[i] == -1) {
                if (root != -1) return false;
                root = i;
            }
        }

        if (root == -1) return false;

        vector<bool> vis(n, false);
        queue<int> q;
        q.push(root);
        vis[root] = true;

        int count = 0;

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            count++;

            for (int v : {leftChild[u], rightChild[u]}) {
                if (v != -1) {
                    if (vis[v]) return false;
                    vis[v] = true;
                    q.push(v);
                }
            }
        }

        return count == n;
    }
};