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
    int sum=0;
    int post(TreeNode* root)
    {
        if(root==NULL)
        {
            return 0;
        }
       int l= post(root->left);
       int r= post(root->right);
        sum+=abs(l-r);
        return l+r+root->val;
    }
public:
    int findTilt(TreeNode* root) {
        post(root);
        return sum;
    }
};