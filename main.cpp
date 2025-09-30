#include <iostream>
using namespace std;

struct BinaryTreeNode {
    string data;
    BinaryTreeNode* left;
    BinaryTreeNode* right;

       BinaryTreeNode(const string& value) {
        data = value;
        left = nullptr;
        right = nullptr;
       }
};

void inOrder(BinaryTreeNode* root);
void preOrder(BinaryTreeNode* root);
void postOrder(BinaryTreeNode* root);
void levelOrder(BinaryTreeNode* root);
void levelOrder(BinaryTreeNode* root);
void freeTree(BinaryTreeNode* root);

<<<<<<< HEAD
int main() {


    return 0;
}
=======



void inOrder(BinaryTreeNode* root) {
    if (!root) {
        return;
    }

     inOrder(root->left);
     cout << root->data << " ";
     inOrder(root->right);
>>>>>>> feature-branch-one
}

 void preOrder(BinaryTreeNode* root) {
    if(!root) {
        return;
    }

     cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->left);

 }

 void postOrder(BinaryTreeNode* root) {
    if(!root) {
        return;
    }

     preOrder(root->left);
     preOrder(root->right);
     cout << root->data << " ";
 }

 void levelOrder(BinaryTreeNode* root) {
    if(!root) {
        return;
    }

    queue<BinaryTreeNode*> q;

    q.push(root);

     while(!q.empty()) {

         BinaryTreeNode* current = q.front();
         q.pop();

          cout << current->data << " ";

        if(current->left) {
            q.push(current->left);
        }

        if(current->right) {
            q.push(current->right);
        }
     }
 }

 void freeTree(BinaryTreeNode* root) {
    if(!root) {
        return;
    }

     freeTree(root->left);
     freeTree(root->right);

     delete root;
 }