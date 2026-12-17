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

    void inorder(TreeNode *root, int &ans, int &m, int &k)
    {
        if(root == nullptr)
        return;

        if(ans != 0)
        return;

        inorder(root -> left, ans, m, k);

        if(m != k)
        m++;

        else { 
            ans = root -> val;
            m++;    
            return;
        }

        inorder(root -> right, ans, m , k);
    };  

    int kthSmallest(TreeNode* root, int k) {
        
        int m = 1;

        int ans = 0;

        inorder(root, ans, m, k);

        return ans;
        
    }
};