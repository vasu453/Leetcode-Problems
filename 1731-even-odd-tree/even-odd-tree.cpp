class Solution {
public:
    bool isEvenOddTree(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        bool even = true;

        while (!q.empty()) {
            int size = q.size();
            int prev = even ? INT_MIN : INT_MAX;

            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();
                int val = node->val;

                if (even) {
                    if (val % 2 == 0 || val <= prev) return false;
                } else {
                    if (val % 2 != 0 || val >= prev) return false;
                }

                prev = val;

                if (node->left)  q.push(node->left);
                if (node->right) q.push(node->right);
            }

            even = !even;
        }

        return true;
    }
};
