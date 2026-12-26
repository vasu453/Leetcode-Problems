/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool nodePath(TreeNode* root, TreeNode* p, vector<TreeNode*> &path)
    {
        path.push_back(root);
        if(root->val == p->val)
        {
            return true;
        }
        
        
        if(root->left && nodePath(root->left, p, path)) return true;
        if(root->right && nodePath(root->right, p, path)) return true;

        path.pop_back();
        return false;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> pathp;
        vector<TreeNode*> pathq;

        if(root == nullptr){
            return nullptr;
        }

        nodePath(root, p, pathp);
        nodePath(root, q, pathq);

        int ps = pathp.size();
        int qs = pathq.size();
        int i = 0 , j = 0;
        while(i < ps && j < qs)
        {
            if(pathp[i]->val != pathq[j]->val){
                break;
            }
            i++;
            j++;
        }
        return pathp[i-1];
    }
};