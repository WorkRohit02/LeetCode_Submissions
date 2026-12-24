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
    vector<double> averageOfLevels(TreeNode* root) {
        
        vector<double> ans;

        if(root == NULL) return ans;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {

            int n = q.size();
            vector<int> temp;

            for(int i = 0; i < n; i++) {

                TreeNode* node = q.front();
                q.pop();

                temp.push_back(node->val);

                if(node->left != NULL)
                    q.push(node->left);

                if(node->right != NULL)
                    q.push(node->right);
            }

            double sumi = 0 ;
            for(int i=0 ; i<temp.size() ; i++){
                sumi += temp[i] ;
            }
            ans.push_back(sumi/(temp.size())) ;
        }

        return ans;

    }
};
