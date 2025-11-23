#include <iostream>
#include <algorithm>
using namespace std;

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
    // Function to return height OR -1 if unbalanced
    int checkHeight(TreeNode *root)
    {
        if (root == NULL)
            return 0;

        int leftH = checkHeight(root->left);
        if (leftH == -1)
            return -1; // left subtree unbalanced

        int rightH = checkHeight(root->right);
        if (rightH == -1)
            return -1; // right subtree unbalanced

        // If height difference > 1 → unbalanced
        if (abs(leftH - rightH) > 1)
            return -1;

        // Return height
        return max(leftH, rightH) + 1;
    }

    bool isBalanced(TreeNode *root)
    {
        return checkHeight(root) != -1;
    }
};

// Sample main program (you can edit)
int main()
{
    // Example tree:
    //       1
    //      / \
    //     2   3
    //    /
    //   4

    TreeNode *root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);

    Solution s;
    if (s.isBalanced(root))
        cout << "Tree is Balanced\n";
    else
        cout << "Tree is Not Balanced\n";

    return 0;
}
