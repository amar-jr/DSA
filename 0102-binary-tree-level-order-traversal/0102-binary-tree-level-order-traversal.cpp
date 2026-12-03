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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;

        if(root == NULL) return ans;

        queue<TreeNode* > treeData;
        treeData.push(root);

        while(!treeData.empty()){
            vector<int> temp;
            int size = treeData.size();
            for(int i = 0; i < size; i++){
                TreeNode* nodes = treeData.front();
                treeData.pop();
                if(nodes == NULL) continue;

                temp.push_back(nodes->val);
                if(nodes->left != NULL) treeData.push(nodes->left);
                if(nodes->right != NULL) treeData.push(nodes->right);

            }
            ans.push_back(temp);
        }
        return ans;

    }
};