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
    int minDepth(TreeNode* root) {
        if(root==NULL)return NULL;
        if(root->left==NULL)return 1+ minDepth(root->right);
         if(root->right==NULL)return 1+ minDepth(root->left);

        int le= minDepth(root->left);
        int rgt = minDepth(root->right);
        return 1+min(le,rgt);
    }
};