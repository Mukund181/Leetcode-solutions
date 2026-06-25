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
    void inordertraversal(TreeNode *root,vector<int>&io){
        if(root==nullptr) return;
         inordertraversal(root->left,io);
         io.push_back(root->val);
         inordertraversal(root->right,io);
    }
    bool isValidBST(TreeNode* root) {
        vector<int>io;
        inordertraversal(root,io);
        for(int i=0;i<io.size()-1;i++){
             if(io[i+1]<=io[i]){
                return false;
             }
        }
        return true;
    }
};