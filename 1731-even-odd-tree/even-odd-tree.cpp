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
    bool isEvenOddTree(TreeNode* root) {
        queue<TreeNode*> level;
        bool even = true;
        level.push(root);
        while(!level.empty())
        {
            int size = level.size();
            queue<TreeNode*> nextlevel;
            vector<int> vals;
            if(even){ //even level
            while(!level.empty())
                {
                    vals.push_back(level.front()->val);
                    if(level.front()->left != nullptr) nextlevel.push(level.front()->left);
                    if(level.front()->right != nullptr) nextlevel.push(level.front()->right);
                    level.pop();
                }
                if(vals[size - 1] % 2 == 0)
                {
                    return false;
                }
            for(int i=0; i<size-1; i++)
            {
                if(vals[i] >= vals[i+1] || vals[i] % 2 == 0)
                {
                    return false;
                }
                
            }
            level = nextlevel;
            even = !even;
            }
            else //odd level
            {
                while(!level.empty())
                {
                    vals.push_back(level.front()->val);
                    if(level.front()->left != nullptr) nextlevel.push(level.front()->left);
                    if(level.front()->right != nullptr) nextlevel.push(level.front()->right);
                    level.pop();
                }
                if(vals[0] % 2 != 0) return false;
                for(int i=size-1; i>0; i--)
            {
                if(vals[i] >= vals[i-1] || vals[i] % 2 != 0)
                {
                    return false;
                }
                
            }
            level = nextlevel;
            even = !even;}
            }
            return true;

        }
        
        
    
};