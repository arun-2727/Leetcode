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
    vector<int> preorderTraversal(TreeNode* root) {
        stack<TreeNode*>st;
        TreeNode* node=root;
        vector<int>res;
        while(true)
        {
            if(node!=NULL)
            {
                st.push(node);
                res.push_back(st.top()->val);
                node=node->left;
            }
            else
            {
                if(st.empty())break;
                node=st.top();
                st.pop();
                node=node->right;
            }
        }
        return res;
    }
};