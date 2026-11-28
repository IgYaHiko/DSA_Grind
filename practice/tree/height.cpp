#include<iostream>
#include"tree.h"
using namespace std;

class Solution {
public:
    int checkDepth(TreeNode* root) {
        if(root == nullptr) {
            return 0;
        }
        int res = 0;
        int left = checkDepth(root->lp);
        int right = checkDepth(root->rp);

        res = 1 + max(left, right);
        return res;
    }
};

int main() {
    Solution sol;
    My_Tree tree;
    tree.createRoot(10);
    tree.root->lp = new TreeNode(20);
    tree.root->lp->lp = new TreeNode(40);
    tree.root->lp->rp = new TreeNode(50);
    tree.root->rp = new TreeNode(30);
    tree.root->rp->lp = new TreeNode(60);

    int height = sol.checkDepth(tree.root);

    cout << "Tree height is: " <<  height;

    return 0;
}