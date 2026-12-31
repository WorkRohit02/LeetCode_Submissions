
class Solution {
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {

        if(preorder.empty())
            return NULL;

        TreeNode* root = new TreeNode(preorder[0]);

        for(int i = 1; i < preorder.size(); i++) {
            maker(preorder[i], root);
        }

        return root;
    }

    void maker(int value, TreeNode* &root) {

        if(root == NULL) {
            root = new TreeNode(value);
            return;
        }

        if(value > root->val) {
            maker(value, root->right);
        }

        else if(value < root->val) {
            maker(value, root->left);
        }
    }
};
