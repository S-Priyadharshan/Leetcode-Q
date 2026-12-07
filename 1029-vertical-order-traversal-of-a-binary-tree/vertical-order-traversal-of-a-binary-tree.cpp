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
    vector<tuple<int,int,int>> nodes;

    void dfs(TreeNode* root,int row,int col){
        if(!root)return;
        nodes.emplace_back(col,row,root->val);
        dfs(root->left,row+1,col-1);
        dfs(root->right,row+1,col+1);
    }

    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(!root)return {};

        dfs(root,0,0);
        sort(nodes.begin(),nodes.end());

        vector<vector<int>> res;
        int prevcol=INT_MIN;
        for(auto& [col,row,val]:nodes){
            if(col!=prevcol){
                res.emplace_back();
                prevcol=col;
            }
            res.back().push_back(val);
        }

        return res;
    }
};