#ifndef MY_TREE_H
#define MY_TREE_H

#include<iostream>
#include<queue>
#include<vector>
#include<unordered_map>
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
    unordered_map<int, int> infrapost;
    unordered_map<int, int> infrapre;
    vector<int> preOrderarray;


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

    void insertLeft(TreeNode* root, int val) {
        if(root == nullptr) {
            return;
       } else {
            if(root->lp == nullptr) {
                TreeNode* newNode = new TreeNode(val);
                root->lp = newNode; 
            }
        }
        return;

        
    }

    void insertRight(TreeNode* root, int val) {
        if(root == nullptr) {
            return;
        } else {
            if(root->rp == nullptr) {
                TreeNode* newNode = new TreeNode(val);
                root->rp = newNode; 
            }
        }
        return;

        
    }

    vector<vector<int>> levelOrderTraversal(TreeNode* root) {
        vector<vector<int>> res;
        if(root == nullptr) {
            return res;
        }
        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()) {
            int levelSize = q.size();
            vector<int> temp;

            while(levelSize--) {
                TreeNode* t = q.front();
                q.pop();
                temp.push_back(t->val);


                if(t->lp != nullptr) {
                    q.push(t->lp);
                }
                if(t->rp != nullptr) {
                    q.push(t->rp);
                }
            }

            res.push_back(temp);
        }
    return res;
    }

    void levelOrderInsertion(TreeNode* root, int val) {
        if(root == nullptr) {
            return;
        }
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* t = q.front();
            q.pop();

            if(t->lp == nullptr) {
                TreeNode* newNode = new TreeNode(val);
                t->lp = newNode;
                return;
            } else {
                q.push(t->lp);
            }

            if(t->rp == nullptr) {
                TreeNode* newNode = new TreeNode(val);
                t->rp = newNode;
                return;
            } else {
                q.push(t->rp);
            }
        }
    }
    // preorder inorder contruction
    TreeNode* createTreePreorder(vector<int> &pre, int low, int high) {
        if(low > high) {
            return nullptr;
        }
        TreeNode* newNode = new TreeNode(pre[idx]);
        idx++;
        int index = infrapre[newNode->val];
        newNode->lp = createTreePreorder(pre, low, index-1);
        newNode->rp = createTreePreorder(pre, index+1, high);

        return newNode;

    }
    TreeNode* preOrderContruction(vector<int> &inorder, vector<int> &preorder) {
        for(int i=0; i<inorder.size(); i++) {
            infrapre[inorder[i]] = i;
        }

        TreeNode* preTree = createTreePreorder(preorder, 0, inorder.size()-1);
        return preTree;
    }


    // postorder inorder contruction
    TreeNode* createTreePostOrder(vector<int> &post, int low, int high) {
        if(low > high) {
            return nullptr;
        }
        TreeNode* newNode = new TreeNode(post[idx]);
        idx++;
        int index = infrapost[newNode->val];

        newNode->rp = createTreePreorder(post, index+1, high);
        newNode->lp = createTreePreorder(post, low, index-1);
        

        return newNode;

    }
    TreeNode* postOrderContruction(vector<int> &inorder, vector<int> &postorder) {
        for(int i=0; i<inorder.size(); i++) {
            infrapost[inorder[i]] = i;
        }

        TreeNode* post_tree = createTreePreorder(postorder, 0, inorder.size()-1);
        return post_tree;
    }

     TreeNode* funcBSTPre(vector<int> &preOrder, int low, int high) {
        if(idx >= preOrder.size()) {
            return nullptr;
        }

        if(preOrder[idx] < low || preOrder[idx] > high) {
            return nullptr;
        }

        TreeNode* newNode = new TreeNode(preOrder[idx]);
        idx++;

        newNode->lp = funcBSTPre(preOrder, low, newNode->val-1);
        newNode->rp = funcBSTPre(preOrder, newNode->val+1, high);

        return newNode;
    } 
    TreeNode* bstFromPreorder( vector<int> &preOrderarray) {
        TreeNode* Root = funcBSTPre(preOrderarray, INT_MIN, INT_MAX);
    }

};


int My_Tree::idx = -1;



#endif
