#include <iostream>
#include <queue>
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

//<<<<<<< HEAD
int main() {

    BinaryTreeNode* root = new BinaryTreeNode("A");

        root->left = new BinaryTreeNode("B");
        root->right = new BinaryTreeNode("C");
        root->left->left = new BinaryTreeNode("D");
        root->left->right = new BinaryTreeNode("E");
        root->right->left = new BinaryTreeNode("F");       
        
         cout << "In-order: ";

          inOrder(root);
           cout << "\n";
           cout << "Pre-order: ";

          preOrder(root);
            cout << "\n";
            cout << "Post-order: ";

          postOrder(root);
          cout << "\n";

          cout << "Level-order: ";

          levelOrder(root);
             cout << "\n";

     // Always free dynamically allocated memory
          freeTree(root);

    return 0;
}
//=======



void inOrder(BinaryTreeNode* root) {
    if (!root) {
        return;
    }

     inOrder(root->left);
     cout << root->data << " ";
     inOrder(root->right);
//>>>>>>> feature-branch-one
}

 void preOrder(BinaryTreeNode* root) {
    if(!root) {
        return;
    }

     cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);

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