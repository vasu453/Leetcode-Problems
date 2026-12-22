class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == nullptr) return ans;

        stack<TreeNode*> st1; 
        stack<TreeNode*> st2; 

        st1.push(root);

        while (!st1.empty() || !st2.empty()) {
            vector<int> level;

            if (!st1.empty()) { // even level
                while (!st1.empty()) {
                    TreeNode* node = st1.top();
                    st1.pop();
                    level.push_back(node->val);

                    if (node->left != nullptr)  st2.push(node->left);
                    if (node->right != nullptr) st2.push(node->right);
                }
            } else { // odd level
                while (!st2.empty()) {
                    TreeNode* node = st2.top();
                    st2.pop();
                    level.push_back(node->val);

                    if (node->right != nullptr) st1.push(node->right);
                    if (node->left != nullptr)  st1.push(node->left);
                }
            }

            ans.push_back(level);
        }

        return ans;
    }
};
