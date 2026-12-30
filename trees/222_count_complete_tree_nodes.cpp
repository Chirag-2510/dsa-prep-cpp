/*
 * LeetCode 222 - Count Complete Tree Nodes
 *
 * Idea:
 * For a complete binary tree, if the height reached by always following
 * left pointers equals the height reached by always following right pointers,
 * the tree is perfect. A perfect tree of height h contains 2^h - 1 nodes.
 *
 * Otherwise, recursively count the nodes in both subtrees.
 *
 * Time: O((log n)^2)
 * Space: O(log n) recursion stack
 */

class Solution {
public:
    int leftHeight(TreeNode* root) {
        int height = 0;

        while (root != nullptr) {
            ++height;
            root = root->left;
        }

        return height;
    }

    int rightHeight(TreeNode* root) {
        int height = 0;

        while (root != nullptr) {
            ++height;
            root = root->right;
        }

        return height;
    }

    int countNodes(TreeNode* root) {
        const int left_height = leftHeight(root);
        const int right_height = rightHeight(root);

        if (left_height == right_height) {
            return (1 << left_height) - 1;
        }

        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};
