class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if (!root) return 0;

        long long ans = 0;

        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});

        while (!q.empty()) {
            int n = q.size();

            unsigned long long offset = q.front().second;
            unsigned long long first = 0, last = 0;

            for (int i = 0; i < n; i++) {
                auto [node, index] = q.front();
                q.pop();

                index -= offset;

                if (i == 0) first = index;
                if (i == n - 1) last = index;

                if (node->left) {
                    q.push({node->left, 2 * index});
                }

                if (node->right) {
                    q.push({node->right, 2 * index + 1});
                }
            }

            ans = max(ans, (long long)(last - first + 1));
        }

        return (int)ans;
    }
};
