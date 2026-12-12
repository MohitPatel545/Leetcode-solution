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
    TreeNode* searchBST(TreeNode* root, int val) {
        // if(root == nullptr)
        //     return nullptr;
        // TreeNode* temp = nullptr;
        // queue<TreeNode*> q;
        // q.push(root);


        // while(!q.empty()){
        //     temp = q.front();
        //     q.pop();
        //     if(temp->val == val){
        //         return temp;
        //         // return temp;
        //     }
        //     if(temp->left){
        //         q.push(temp->left);
        //     }
        //     if(temp->right){
        //         q.push(temp->right);
        //     }
        // }

        // return nullptr;

        if(root == nullptr)
            return nullptr;

        if(root->val == val)
            return root;

        if(root->val > val)
            return searchBST(root->left, val);

        return searchBST(root->right, val);
        
    }
};