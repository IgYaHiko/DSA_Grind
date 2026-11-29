#include<iostream>
#include<vector>
#include "tree.h"
using namespace std;

int main() {
    My_Tree tree;
    vector<int> postres;
    vector<int> preRes;
   

    tree.createRoot(10);
    tree.insertLeft(tree.root, 12);
    tree.insertRight(tree.root, 20);
    tree.levelOrderInsertion(tree.root, 23);
    tree.levelOrderInsertion(tree.root, 33);
    vector<int> in = tree.inorder(tree.root);
    vector<int> post = tree.postOrder(tree.root, postres);
    vector<int> pre = tree.preOrder(tree.root, preRes);
    vector<vector<int>> level = tree.levelOrderTraversal(tree.root);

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
    cout << endl;

    cout << "Level Order Traversal \n";
    for(int i=0; i<level.size(); i++) {
        for(int j=0; j<level[i].size(); j++) {
            cout << level[i][j] << " ";
        }
    }

    return 0;
};