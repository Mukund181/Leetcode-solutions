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
    
    void inordertraversal(TreeNode *root,vector<int> &storage){
        if(root==nullptr) return;
        inordertraversal(root->left,storage);
        storage.push_back(root->val);
        inordertraversal(root->right,storage);
    }
    
    int kthSmallest(TreeNode* root, int k) {
         vector<int>storage={};
        inordertraversal(root,storage);
        return storage[k-1];
    }
};