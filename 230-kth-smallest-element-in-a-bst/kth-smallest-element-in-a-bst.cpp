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
    int preOrder = 0;
    int kthSmallest(TreeNode* root, int k) {
        if(root == NULL){
            return -1;
        }

        if(root->left != NULL) {
            int leftAns = kthSmallest(root->left,k);
            if(leftAns != -1){
                return leftAns;
            }
        }

        preOrder = preOrder + 1;
        if(preOrder==k){
            return root->val;
        }

        if(root->right != NULL){
            int rightAns = kthSmallest(root->right,k);
            if(rightAns != -1){
                return rightAns;
            }
        }
        return -1;
    }
};