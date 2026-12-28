# Construct Binary Tree from Inorder and Postorder Traversal

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two integer arrays `inorder` and `postorder` where `inorder` is the inorder traversal of a binary tree and `postorder` is the postorder traversal of the same tree, construct and return *the binary tree*.

 

Original
C++
 **Example 1:** 

```
Input: inorder = [9,3,15,20,7], postorder = [9,15,7,20,3]
Output: [3,9,20,null,null,15,7]

```

 **Example 2:** 

```
Input: inorder = [-1], postorder = [-1]
Output: [-1]

```

 

 **Constraints:** 

- `1 <= inorder.length <= 3000`
- `postorder.length == inorder.length`
- `-3000 <= inorder[i], postorder[i] <= 3000`
- `inorder` and `postorder` consist of **unique** values.
- Each value of `postorder` also appears in `inorder`.
- `inorder` is **guaranteed** to be the inorder traversal of the tree.
- `postorder` is **guaranteed** to be the postorder traversal of the tree.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 95.30%)  
**Memory:** 27.3 MB (beats 56.96%)  
**Submitted:** 2026-12-28T04:21:51.458Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/)