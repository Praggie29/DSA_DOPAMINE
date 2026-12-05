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
    int f ( TreeNode* root , int& height ) {
        if ( !root ) return 0;
        int right = f ( root -> right , height );
        int left = f ( root -> left , height );
        height = max ( height , right + left );
        return 1 + max ( right , left );
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int height = 0 ;
        f ( root , height );
        return height;
    }
};