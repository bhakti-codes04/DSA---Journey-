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

    // Function to find element position in Postorder array
    int findposition(int post[], int element, int n) {

        for(int i = 0; i < n; i++) {

            // Check element
            if(post[i] == element) {
                return i;
            }
        }

        return -1;
    }

    // Recursive function to construct Binary Tree
    Node* solve(int pre[], int post[], int &index,
                int postorderstart, int postorderend, int n) {

        // Base Case: No elements left
        if(index >= n || postorderstart > postorderend) {
            return NULL;
        }

        // First element of Preorder is always Root
        Node* root = new Node(pre[index++]);

        // If only one element is present, return root
        if(postorderstart == postorderend) {
            return root;
        }

        // Find next preorder element in Postorder
        int position = findposition(post, pre[index], n);

        // Construct Left Subtree
        root->left = solve(pre, post, index,
                           postorderstart, position, n);

        // Construct Right Subtree
        root->right = solve(pre, post, index,
                            position + 1, postorderend - 1, n);

        // Return root node
        return root;
    }

    // Main function to construct Binary Tree
    Node* constructTree(int pre[], int post[], int size) {

        // Initialize preorder index
        int index = 0;

        // Call recursive function
        Node* ans = solve(pre, post, index, 0, size - 1, size);

        return ans;
    }
};



