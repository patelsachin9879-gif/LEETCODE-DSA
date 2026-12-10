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
//binary tree paths
class Solution {
public:
    void allPaths(TreeNode* root, string path, vector<string>& ans) {
        // Base case: If a leaf node is reached, store the complete path
        if (root->left == nullptr && root->right == nullptr) {
            ans.push_back(path);
            return;
        }
        
        // Traverse the left subtree if it exists
        if (root->left) {
            allPaths(root->left, path + "->" + to_string(root->left->val), ans);
        }
        
        // Traverse the right subtree if it exists
        if (root->right) {
            allPaths(root->right, path + "->" + to_string(root->right->val), ans);
        }
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        if (root == nullptr) return ans;
        
        // Start the recursion with the root node value converted to string
        allPaths(root, to_string(root->val), ans);
        return ans;
    }
};