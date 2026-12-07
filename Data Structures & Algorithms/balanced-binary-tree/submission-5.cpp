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
        if(!root) return 0;
        int L = height(root->left);
        int R = height(root->right);
        return 1+max(L,R);
    }
  
    bool isBalanced(TreeNode* root) {
        if(!root){
            
             return true;
        }
        if(!isBalanced(root->left)) return false;
        if(!isBalanced(root->right)) return false;
        

        int L = height(root->left);
        int R = height(root->right);

        int diff = max(L,R) - min(L,R);
        return (diff<=1);
        
    }
};
