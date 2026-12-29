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
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        if (!root || !target) return {};
        unordered_map<TreeNode*, TreeNode*> parent;
        parent[root] = nullptr;
        queue<TreeNode*> q;
        q.push(root);
        int size = q.size();

        while(!q.empty())
        {
            for(int i=0; i<size; i++)
            {
                if(q.front()->left){ 
                    parent[q.front()->left] = q.front();
                    q.push(q.front()->left);
                }
                if(q.front()->right){
                    parent[q.front()->right] = q.front();
                    q.push(q.front()->right);
                }
                q.pop();
            }
            size = q.size();
        }

        unordered_map<TreeNode*, bool> visited;
        visited[target] = true;
        q.push(target);
        size = q.size();
        int dist = 0;
        vector<int> ans;
        while(!q.empty())
        {
            if(dist == k)
            {
                while (!q.empty()) {
                    ans.push_back(q.front()->val);
                    q.pop();
                }
                break;
            }
            for(int i=0; i<size; i++)
            {
                if(q.front()->left && !visited[q.front()->left]){ 
                    visited[q.front()->left] = true;
                    q.push(q.front()->left);
                }
                if(q.front()->right && !visited[q.front()->right]){
                    visited[q.front()->right] = true;
                    q.push(q.front()->right);
                }
                if(parent[q.front()] && !visited[parent[q.front()]]){
                    visited[parent[q.front()]] = true;
                    q.push(parent[q.front()]);
                }
                q.pop();
            }
            dist++;
            size = q.size();
        }
        return ans;

    }
};