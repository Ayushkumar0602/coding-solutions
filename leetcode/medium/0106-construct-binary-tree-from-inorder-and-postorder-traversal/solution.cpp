/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right)
 *         : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    unordered_map<int, int> mp;
    int i;

    TreeNode* solve(vector<int>& inorder, vector<int>& postorder,
                    int st, int end) {

        if (st > end)
            return NULL;

        int root_val = postorder[i--];
        TreeNode* root = new TreeNode(root_val);

        int pos = mp[root_val];

        // Build right subtree first
        root->right = solve(inorder, postorder, pos + 1, end);

        // Build left subtree
        root->left = solve(inorder, postorder, st, pos - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        for (int j = 0; j < inorder.size(); j++)
            mp[inorder[j]] = j;

        i = postorder.size() - 1;

        return solve(inorder, postorder, 0, inorder.size() - 1);
    }
};