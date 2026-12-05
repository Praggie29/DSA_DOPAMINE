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
    void treeValues ( TreeNode* root , vector<int>&nodeValues ) {
        if ( !root ) return;
        nodeValues.push_back(root->val);
        treeValues ( root->left , nodeValues );
        treeValues ( root->right , nodeValues );
    }
    TreeNode* bstToGst(TreeNode* root) {
        vector<int>nodeValues;
        treeValues(root,nodeValues);
        queue<TreeNode*>q;
        q.push(root);
        while ( !q.empty() ) {
            TreeNode* currNode = q.front();
            q.pop();
            int sum = 0;
            for ( int val : nodeValues ) {
                if ( val > currNode -> val ) {
                    sum += val;
                }
            }
            currNode->val += sum;
            if ( currNode->left ) q.push( currNode->left );
            if ( currNode->right ) q.push( currNode->right );
        }
        return root;
    }
};