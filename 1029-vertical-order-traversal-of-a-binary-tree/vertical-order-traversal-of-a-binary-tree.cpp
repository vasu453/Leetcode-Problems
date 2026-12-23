/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* root, int col, int row, vector<tuple<int, int, int>> &nodes)
    {
        if(!root) return;
        nodes.push_back({col, row, root->val});
        dfs(root->left, col - 1, row + 1, nodes);
        dfs(root->right, col + 1, row + 1, nodes);
    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> ans;
        vector<tuple<int, int, int>> nodes;
        dfs(root, 0, 0, nodes);
        sort(nodes.begin(), nodes.end());
        if (nodes.empty()) return ans;
        int prevcol = get<0>(nodes[0]); 
        vector<int> subans;
        for (auto& [col, row, val] : nodes) {
            if (col == prevcol) {
                subans.push_back(val);      
            } else {
                ans.push_back(subans);      
                subans.clear();             
                subans.push_back(val);      
                prevcol = col;              
            }
        }

        ans.push_back(subans); 
        return ans;}

};