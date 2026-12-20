/*You are given the root of a binary tree containing digits from 0 to 9 only.
Each root-to-leaf path in the tree represents a number.
For example, the root-to-leaf path 1 -> 2 -> 3 represents the number 123.
Return the total sum of all root-to-leaf numbers. 
Test cases are generated so that the answer will fit in a 32-bit integer.
A leaf node is a node with no children.*/

// Solution :- 

class Solution {
private:
    int dfs(TreeNode* node, int currentSum) {
        if (!node) return 0;
        
        // Shift previous digits left and add the current node's digit
        currentSum = currentSum * 10 + node->val;
        
        // If it's a leaf node, return the formed number
        if (!node->left && !node->right) {
            return currentSum;
        }
        
        // Recurse on left and right subtrees and sum their results
        return dfs(node->left, currentSum) + dfs(node->right, currentSum);
    }

public:
    int sumNumbers(TreeNode* root) {
        return dfs(root, 0);
    }
};
