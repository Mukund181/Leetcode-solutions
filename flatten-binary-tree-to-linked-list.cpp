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
   void clear(TreeNode* root) {
    if (root == nullptr) return;

    // First delete both subtrees
    clear(root->left);
    clear(root->right);

    // Then delete the parent node
    delete root; 
}
    void preordertraversal(TreeNode *root,vector<int>&nums){
        if(root==nullptr) return;
        nums.push_back(root->val);
        preordertraversal(root->left,nums);
        preordertraversal(root->right,nums);
    }
    void flatten(TreeNode* root) {
        if(root==nullptr) return;
        vector<int>nums;
        preordertraversal(root,nums);
        clear(root->left);
        clear(root->right);
        root->left=root->right=nullptr;
        TreeNode *temp = root;
        for(int i=1;i<nums.size();i++){
            temp->right = new TreeNode(nums[i]);
            temp = temp->right;
        }
      
    }
};