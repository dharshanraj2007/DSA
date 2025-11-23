#include <iostream>
#include <algorithm>
using namespace std;

// Definition for a binary tree node
struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution
{
public:
    int maxi = 0; // to store maximum diameter

    // Function to find height of a node
    int findHeight(TreeNode *root)
    {
        if (root == NULL)
            return 0;

        int leftH = findHeight(root->left);
        int rightH = findHeight(root->right);

        return max(leftH, rightH) + 1;
    }

    // Function to find maximum diameter (Follows your exact handwritten logic)
    void findMax(TreeNode *node)
    {
        if (node == NULL)
            return;

        // lh = left height
        int lh = findHeight(node->left);

        // rh = right height
        int rh = findHeight(node->right);

        // Update global maximum
        maxi = max(maxi, lh + rh);

        // Call for left subtree
        findMax(node->left);

        // Call for right subtree
        findMax(node->right);
    }

    int diameterOfBinaryTree(TreeNode *root)
    {
        findMax(root);
        return maxi;
    }
};

// --------------------- Main Function for Testing -------------------------
int main()
{

    /*
          Example Tree:
                1
               / \
              2   3
             / \
            4   5
    */

    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution s;
    cout << "Diameter of Tree = " << s.diameterOfBinaryTree(root) << endl;

    return 0;
}
