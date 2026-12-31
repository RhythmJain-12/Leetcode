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
    int max_depth=0;
    int total=0;
    void traverse(TreeNode* r,int depth){
        if (!r) return;
        if (depth > max_depth) {
            max_depth = depth;
            total = r->val;
        } else if (depth == max_depth) {
            total += r->val;
        }
        traverse(r->left, depth + 1);
        traverse(r->right, depth + 1);
    }
    int deepestLeavesSum(TreeNode* root) {
        traverse(root,1);
        return total;
    }
};