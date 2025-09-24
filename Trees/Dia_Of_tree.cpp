// C++ program to find the diameter
// of a binary tree.
#include <iostream>
#include <algorithm>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;
    Node(int x) {
        data = x;
        left = nullptr;
        right = nullptr;
    }
};

// Function to compute the height of a tree.
int height(Node* root) {
  
    
    if (root == nullptr)
        return 0;

    // If tree is not empty then height = 1 +
    // max of left height and right heights
    return 1 + max(height(root->left), 
                   height(root->right));
}

// Function to get diameter of a binary tree
int diameter(Node* root , int dia) {
  
    if (root == nullptr)
        return 0;

    // Get the height of left and right
  	// sub-trees
    //int lheight = height(root->left);
    //int rheight = height(root->right);

    // Get the diameter of left and right
  	// sub-trees

    
    int ldiameter = diameter(root->left,dia);
    int rdiameter = diameter(root->right,dia);
     dia = max(dia , ldiameter+rdiameter);
    // Return max of the following three:
    // 1) Diameter of left subtree
    // 2) Diameter of right subtree
    // 3) Height of left subtree + height of 
    return 1 + max(ldiameter , rdiameter);
}

int main() {

    // Constructed binary tree is
    //          5
    //        /   \
    //       8     6
    //      / \   /
    //     3   7 9
    Node* root = new Node(5);
    root->left = new Node(8);
    root->right = new Node(6);
    root->left->left = new Node(3);
    root->left->right = new Node(7);
  	root->right->left = new Node(9);
    int dia = 0;
    cout << diameter(root,dia) << endl;

    return 0;
}