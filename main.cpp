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
void levelorder(BinaryTreeNode* root);
void freeTree(BinaryTreeNode* root);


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

void levelorder(BinaryTreeNode* root) {
    if (root == nullptr) {
        return;
    }
    // Create a queue
    queue<BinaryTreeNode*> q;
    // Step 1: Enqueue root
    q.push(root);
    while (!q.empty()) {
     // Dequeue front node
        BinaryTreeNode* current = q.front();
        q.pop();
     // Process current node
        cout << current->data << " ";
      // Enqueue left child if it exists
        if (current->left) { q.push(current->left);}
      // Enqueue right child if it exists
        if (current->right) { q.push(current->right);}
    }
}

void freeTree(BinaryTreeNode* root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    delete root;
}
