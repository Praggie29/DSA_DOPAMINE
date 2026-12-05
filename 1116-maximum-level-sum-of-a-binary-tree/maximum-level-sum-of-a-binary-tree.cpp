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
    int maxLevelSum(TreeNode* root) {
        int levelAns = 0;
        int maxSum = INT_MIN;
        queue<TreeNode*>q;
        q.push(root);
        int level = 0;

        while(!q.empty()) {
            
            int sz = q.size();
            int sum = 0;
            
            while (sz--) {
                TreeNode* qNode = q.front();
                if ( qNode->left != nullptr ) q.push(qNode->left);
                if ( qNode->right != nullptr ) q.push(qNode->right);
                q.pop();
                sum += qNode->val;
            }

            level++;

            if ( sum > maxSum ) {
                maxSum = sum;
                levelAns = level;
            }
            
        }
        return levelAns;
    }
};