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
    int path(TreeNode* root, int &maxi)
    {
        if(root == nullptr)
        {
            return 0;
        }
        int lsum = path(root->left, maxi);
        if(lsum < 0) lsum = 0;
        int rsum = path(root->right, maxi);
        if(rsum < 0) rsum = 0;
        maxi = max(maxi, root->val+lsum+rsum);

        return root->val + max(lsum,rsum);
    }
    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        path(root, maxi);
        return maxi;
        
    }
};