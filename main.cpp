// Filename: main.c
// Each node will store a string as its data
#include <iostream>
#include <string>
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

void inorder(BinaryTreeNode* root);
void preorderTraversal(BinaryTreeNode* root);
void postorderTraversal(BinaryTreeNode* root);


int main(){
    return 0;
}


// Only the order of the recursive calls change for pre-order and post-order
void inorder(BinaryTreeNode* root) {
    if (root == nullptr){
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorderTraversal(BinaryTreeNode* root) {
    if (root == nullptr) {
        return;
    }
    cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}


void postorderTraversal(BinaryTreeNode* root) {
    if (root == nullptr) return;
    postorderTraversal(root->left);
    postorderTraversal(root->right);
    cout << root->data << " ";
}