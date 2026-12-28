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
    int widthOfBinaryTree(TreeNode* root) {
        if(!root) return 0;
        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});
        int maxi = 1;
        while(!q.empty())
        {
            int size = q.size();
            unsigned long long min_ind = q.front().second;
            unsigned long long first_ind = 0, last_ind = 0;
            for(int i=0; i<size; i++)
            {
                TreeNode* node = q.front().first;
                unsigned long long curr_ind = q.front().second - min_ind;
                q.pop();

                if(i == 0) first_ind = curr_ind;
                if(i == size-1) last_ind = curr_ind;
                
                if(node->left) q.push({node->left, 2*curr_ind+1});
                if(node->right) q.push({node->right, 2*curr_ind+2});
            }
            maxi = max(maxi, (int)(last_ind - first_ind + 1));
        }
        return maxi;
    }
};