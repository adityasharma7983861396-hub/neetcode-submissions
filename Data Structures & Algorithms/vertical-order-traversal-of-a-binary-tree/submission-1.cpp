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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, map<int, multiset<int>>> mp;
        queue<pair<TreeNode*, pair<int, int>>> q;
        q.push({root, {0,0}});

        while(!q.empty()){
            auto curr = q.front();
            q.pop();

            TreeNode* node = curr.first;
            int row = curr.second.first;
            int col = curr.second.second;

            mp[col][row].insert(node->val);

            if(node->left != NULL){
                q.push({node->left, {row+1, col-1}});
            }
            if(node->right != NULL){
                q.push({node->right, {row+1, col+1}});
            }
        }
        vector<vector<int>> ans;
        for(auto &col : mp){
            vector<int> level;
            for(auto &row : col.second){
                for(auto &val : row.second){
                    level.push_back(val);
                }
            }
            ans.push_back(level);
        }
        return ans;
    }
};
