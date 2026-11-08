/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* balanceBST(TreeNode* root) {
        vector<int> arr;
        inorder(root, arr);

        return balance(arr, 0, arr.size());
    }

    void inorder(TreeNode* root, vector<int>& ans) {
        if (!root) {
            return;
        }

        inorder(root->left, ans);
        ans.push_back(root->val);
        inorder(root->right, ans);
    }

    TreeNode* balance(vector<int>& arr, int st, int end) {
        int mid = st + (end - st) / 2;

        if (st == end) {
            return nullptr;
        }

        TreeNode* root = new TreeNode(arr[mid]);
        root->left = balance(arr, st, mid);
        root->right = balance(arr, mid + 1, end);

        return root;
    }
};