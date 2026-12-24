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
    int sumNumbers(TreeNode* root) {

        int ans = 0, temp = 0;
        sumi(root, ans, temp);

        return ans;
    }

    void sumi(TreeNode* root, int &ans, int temp) {

        if(root == NULL) return;

        temp = temp * 10 + root->val;

        if(root->left == NULL && root->right == NULL) {
            ans += temp;
            return;
        }

        sumi(root->left, ans, temp);
        sumi(root->right, ans, temp);
    }
};