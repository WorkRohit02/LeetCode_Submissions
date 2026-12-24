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
    void flatten(TreeNode* root) {

        if(root == NULL) return;

        vector<int> temp;
        preo(root, temp);

        root->val = temp[0];
        root->left = NULL;

        for(int i = 1; i < temp.size(); i++){

            TreeNode* newNode = new TreeNode(temp[i]);

            root->right = newNode;
            root = root->right;
        }
    }

    void preo(TreeNode* root, vector<int> &temp){
        if(root == NULL) return;

        temp.push_back(root->val);

        preo(root->left, temp);
        preo(root->right, temp);
    }
};