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
    TreeNode* search(TreeNode *root,int val){
        if(root==nullptr) return nullptr;
        else if(root->val==val){
            return root;
        }
        else if(val>root->val){
            root = search(root->right,val);
        }
        else if(val<root->val){
            root=search(root->left,val);
        }
        return root;
    }
    TreeNode* searchBST(TreeNode* root, int val) {
       TreeNode *node= search(root,val);
       return node;
    }
};