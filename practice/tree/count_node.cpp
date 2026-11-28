#include<iostream>
#include"tree.h"
#include<cmath>
using namespace std;


class Solution {
public:

    int leftHeight(TreeNode* root) {
        int h = 0;
        while(root != nullptr) {
            h++;
            root = root->lp;
        }
        return h;
    }
    int rightHeight(TreeNode* root) {
        int h = 0;
        while(root != nullptr) {
            h++;
            root = root->rp;
        }
        return h;
    }
    int countNode(TreeNode* root) {
        int leftH = leftHeight(root);
        int rightH = rightHeight(root);
        
        if(leftH == rightH) {
            return pow(2, leftH) -1;
        }

        return 1 + countNode(root->lp) + countNode(root->rp);

    }
};
int main() {
   Solution sol;
   My_Tree tree;
   tree.createRoot(10);
   tree.root->lp = new TreeNode(12);
   tree.root->rp = new TreeNode(12);
   tree.root->lp->lp = new TreeNode(12);
   tree.root->lp->rp = new TreeNode(12);
   tree.root->rp->lp = new TreeNode(12);
   tree.root->rp->rp = new TreeNode(12);

   int NodeCount = sol.countNode(tree.root);
   cout << "total node of the tree: " << NodeCount;
   return 0;
}