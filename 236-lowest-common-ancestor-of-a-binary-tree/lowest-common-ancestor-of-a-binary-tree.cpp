//Lowest Common ancestor

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // Base case: if root is null, or matches either p or q, return root
        if (root == NULL ) {
            return NULL;
        }
        if(root->val==p->val || root->val == q->val){
            return root;
        }
        
        // Recursively search for p and q in left and right subtrees
        TreeNode* leftLCA = lowestCommonAncestor(root->left, p, q);
        TreeNode* rightLCA = lowestCommonAncestor(root->right, p, q);
        
        // If p and q are found in different subtrees, current root is the LCA
        if (leftLCA && rightLCA) {
            return root;
        } else if(leftLCA!=NULL){
            return leftLCA;
        } else{
            return rightLCA;
        }
        
       
    }
};