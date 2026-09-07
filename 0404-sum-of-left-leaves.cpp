/*
404. Sum of Left Leaves
Difficulty: Easy

Given the root of a binary tree, return the sum of all left leaves.

A leaf is a node with no children. A left leaf is a leaf that is the left child of another node.

 

Example 1:

Input: root = [3,9,20,null,null,15,7]
Output: 24
Explanation: There are two left leaves in the binary tree, with values 9 and 15 respectively.

Example 2:

Input: root = [1]
Output: 0

 

Constraints:

	
- The number of nodes in the tree is in the range [1, 1000].
	
- -1000 <= Node.val <= 1000
*/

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
    void bfs(TreeNode* root, int& sum) {
        if(root == nullptr)
            return;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {

            TreeNode* curr = q.front();
            q.pop();

            // Check LEFT child
            if(curr->left != nullptr) {

                if(curr->left->left == nullptr &&
                   curr->left->right == nullptr) {

                    sum += curr->left->val;
                }
                else {
                    q.push(curr->left);
                }
            }

            // Right child is never added to sum
            if(curr->right != nullptr) {
                q.push(curr->right);
            }
        }
    }

    int sumOfLeftLeaves(TreeNode* root) {
        int sum = 0;
        bfs(root, sum);
        return sum;
    }
};