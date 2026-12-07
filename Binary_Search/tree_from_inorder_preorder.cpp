#include <stdio.h>
#include <stdlib.h>

/*
// Structure of a Binary Tree
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};
*/


class Solution {
public:

    // Find position of element in inorder array
    int findposition(int in[], int element, int n) {

        for(int i = 0; i < n; i++) {

            if(in[i] == element) {
                return i;
            }
        }

        return -1;
    }

    // Build Binary Tree
    Node* solve(int in[], int pre[], int &index,
                int inorderstart, int inorderend, int n) {

        // Base Case
        if(index >= n || inorderstart > inorderend) {
            return NULL;
        }

        // Create root node using preorder
        int element = pre[index++];
        Node* root = new Node(element);

        // Find root position in inorder
        int position = findposition(in, element, n);

        // Create left subtree
        root->left = solve(in, pre, index,
                           inorderstart, position - 1, n);

        // Create right subtree
        root->right = solve(in, pre, index,
                            position + 1, inorderend, n);

        return root;
    }

    // Main function
    Node* buildTree(int in[], int pre[], int n) {

        int index = 0;

        Node* ans = solve(in, pre, index, 0, n - 1, n);

        return ans;
    }
};

