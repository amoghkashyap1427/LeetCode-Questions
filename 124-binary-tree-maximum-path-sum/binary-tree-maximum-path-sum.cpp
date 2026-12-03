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
    int maxPathDown(TreeNode* root, int& maxi){
        if(root==NULL) return 0;
        int l = maxPathDown(root->left, maxi);
        if(l<0) l=0;
        int r = maxPathDown(root->right, maxi);
        if(r<0) r=0;
        int x = root->val + l+r;
        maxi=max(maxi, x);
        return root->val + max(l,r);

    }
    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        maxPathDown(root, maxi);
        return maxi;
    }
};