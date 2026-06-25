class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        // 1. If the tree/node is empty, no path exists
        if (root == nullptr) return false;
        
        // 2. Subtract the current node's value from our target
        targetSum -= root->val;
        
        // 3. If we hit a leaf node, check if the remaining sum is exactly 0
        if (root->left == nullptr && root->right == nullptr) {
            return targetSum == 0;
        }
        
        // 4. Search the left side OR the right side
        return hasPathSum(root->left, targetSum) || hasPathSum(root->right, targetSum);
    }
};
