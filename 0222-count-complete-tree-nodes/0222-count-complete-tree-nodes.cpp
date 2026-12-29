/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int lefty(TreeNode* root) {
        int h = 0;
        while (root) {
            h++;
            root = root->left;
        }

        return h;
    }
    int righty(TreeNode* root) {
        int h=0;
        while(root){
        h++;
        root = root->right;
        }
        return h;
    }

    int countNodes(TreeNode* root) {
        int count = 0;
        if (root == NULL)
            return count;
        if (lefty(root) == righty(root)) {
            return pow(2, righty(root)) - 1;
        } else {
            return 1 + countNodes(root->left)+countNodes(root->right) ;
        }
        return count;
    }
};