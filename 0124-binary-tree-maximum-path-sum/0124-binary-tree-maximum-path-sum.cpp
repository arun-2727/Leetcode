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
    int solve(TreeNode* root,int& mx)
    {
        if(!root)return 0;

        int l=solve(root->left,mx);
        int r=solve(root->right,mx);
        mx=max(mx,l+r+root->val);
        if(l+r+root->val<0)return 0;
        return max(l+root->val,r+root->val);
    }
public:
    int maxPathSum(TreeNode* root) {
        int mx=root->val;
        solve(root,mx);
        return mx;
    }
};