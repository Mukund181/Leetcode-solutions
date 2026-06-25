class Solution {
public:

    vector<TreeNode*> nodes;
    vector<int> values;

    void inorder(TreeNode* root){
        if(root == nullptr) return;

        inorder(root->left);

        nodes.push_back(root);
        values.push_back(root->val);

        inorder(root->right);
    }

    void recoverTree(TreeNode* root) {

        inorder(root);

        vector<int> sorted = values;
        sort(sorted.begin(), sorted.end());

        for(int i=0;i<values.size();i++){
            if(values[i] != sorted[i]){
                nodes[i]->val = sorted[i];
            }
        }
    }
};