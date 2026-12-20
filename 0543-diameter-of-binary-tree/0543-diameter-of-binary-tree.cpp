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
    int height(TreeNode* root)
    {
        if(root==NULL)return 0;
        int l=height(root->left);
        int r=height(root->right);
        return 1+max(l,r);
    }
    int mx=INT_MIN;
    int solve(TreeNode* root)
    {
        if(root==NULL)return 0;
        int left=height(root->left);
        int right=height(root->right);

        mx=max(mx,left+right);
        solve(root->left);
        solve(root->right);
        return mx;
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        return solve(root);
    }
};