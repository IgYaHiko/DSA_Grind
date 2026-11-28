#ifndef MY_TREE_H
#define MY_TREE_H

#include<iostream>
#include<vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* lp;
    TreeNode* rp;


    TreeNode(int val) {
        this->val = val;
        this->lp = nullptr;
        this->rp = nullptr;
    }
};

class My_Tree {
public:
    TreeNode* root;
    static int idx;


    My_Tree() {
        root = nullptr;
    }


    void createRoot(int val) {
        if(root == nullptr) {
            TreeNode* newNode = new TreeNode(val);
            root = newNode;
            cout << "Root is created: " << root->val << endl;
            return;
        } else {
            cout << "Alredy root is created" << endl;
        }
    }

    bool isEmpty() {
        return root == nullptr;
    }


    void inorderFunc(TreeNode* root, vector<int> &res) {
        if(root == nullptr) {
            return;
        }

        // inorder 
        inorderFunc(root->lp,res);
        res.push_back(root->val);
        inorderFunc(root->rp, res);

    }
    vector<int> inorder(TreeNode* root) {
        vector<int> res;
        inorderFunc(root,res);
        return res;
    }

    vector<int> postOrder(TreeNode* root, vector<int> &res) {
        if(root == nullptr) {
            return res;
        }

        postOrder(root->lp, res);
        postOrder(root->rp, res);
        res.push_back(root->val);

        return res;
    }


    vector<int> preOrder(TreeNode* root, vector<int> &res) {
        if(root == nullptr) {
            return res;
        }

        res.push_back(root->val);
        preOrder(root->lp, res);
        preOrder(root->rp, res);

        return res;
    }
};


int My_Tree::idx = -1;



#endif
