class Solution {
public:
    unordered_map<TreeNode*, unordered_map<TreeNode*, bool>> dp;

    bool existsInTree(TreeNode* root, TreeNode* target) {
        if (root == NULL) return false;
        if (root == target) return true;

        if (dp[root].count(target))
            return dp[root][target];

        return dp[root][target] =
            existsInTree(root->left, target) ||
            existsInTree(root->right, target);
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == NULL) return NULL;

        if (root == p || root == q)
            return root;

        else if (existsInTree(root->left, p) &&
                 existsInTree(root->right, q))
            return root;

        else if (existsInTree(root->right, p) &&
                 existsInTree(root->left, q))
            return root;

        else if (existsInTree(root->left, p) &&
                 existsInTree(root->left, q))
            return lowestCommonAncestor(root->left, p, q);

        else
            return lowestCommonAncestor(root->right, p, q);
    }
};