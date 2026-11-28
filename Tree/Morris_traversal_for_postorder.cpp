#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Node {
public:
    int data;
    Node *left;
    Node *right;
    Node(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

// Helper function to reverse a linked list of right pointers
Node* reverseRightPath(Node* node) {
    Node* prev = NULL;
    Node* curr = node;
    while (curr != NULL) {
        Node* next = curr->right;
        curr->right = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

vector<int> postOrder(Node *root) {
    vector<int> ans;
    Node dummy(0);
    dummy.left = root;
    Node *curr = &dummy;
    
    while (curr != NULL) {
        if (curr->left == NULL) {
            curr = curr->right;
        }
        else {
            Node *presorce = curr->left;
            while (presorce->right != NULL && presorce->right != curr) {
                presorce = presorce->right;
            }
            
            if (presorce->right == NULL) {
                // First time: create thread
                presorce->right = curr;
                curr = curr->left;
            }
            else {
                // Second time: remove thread and print reverse of right path
                presorce->right = NULL;
                
                // Reverse the right path
                Node* temp = curr->left;
                Node* tail = reverseRightPath(temp);
                
                // Print the reversed path
                Node* it = tail;
                while (it != NULL) {
                    ans.push_back(it->data);
                    it = it->right;
                }
                
                // Reverse back to restore the tree
                reverseRightPath(tail);
                
                curr = curr->right;
            }
        }
    }
    return ans;
}

int main() {
    //           1
    //          / \
    //         2   3
    //        / \  
    //       4   5
    Node *root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    
    vector<int> res = postOrder(root);
  
    for (int data : res) {
        cout << data << " ";
    }
    return 0;
}