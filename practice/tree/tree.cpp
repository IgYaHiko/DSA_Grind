#include<iostream>
#include<vector>
#include "tree.h"
using namespace std;

int main() {
    My_Tree tree;
    vector<int> postres;
    vector<int> preRes;
    tree.createRoot(10);
    tree.root->lp = new TreeNode(12);
    tree.root->rp = new TreeNode(20);
    vector<int> in = tree.inorder(tree.root);
    vector<int> post = tree.postOrder(tree.root, postres);
    vector<int> pre = tree.preOrder(tree.root, preRes);

    cout << "InOrder Traversal \n";
    for(int i=0; i<in.size(); i++) {
        cout << in[i] << " ";

    }
    cout << endl;
    cout << "Post Order Traversal \n";
    for(int i=0; i<post.size(); i++) {
        cout << post[i] << " ";
    }

    cout << endl;

    cout << "Pre Order Traversal \n";
    for(int i=0; i<pre.size(); i++) {
        cout << pre[i] << " ";
    }

    return 0;
};