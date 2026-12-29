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
int height(TreeNode* root){
    if(root==NULL){
        return 0;
    }
    int righth=height(root->left);
    int lefth= height(root->right);
    return 1+ max(righth,lefth);
}
    int findD(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        int lefthg=height(root->left);
        int righthg=height(root->right);
        int crrdiam= lefthg+righthg;
        int leftd=findD(root->left);
        int rightd= findD(root->right);
        return max(crrdiam,max(leftd,rightd));

        
    }
     int diameterOfBinaryTree(TreeNode* root) {
        return findD(root);
     }
};