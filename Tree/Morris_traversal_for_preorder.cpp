#include<iostream>
#include<vector>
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

vector<int> preOrder(Node *root) {
    vector<int> ans;
    Node *curr = root;
    
    while(curr != NULL) {
        if(curr->left == NULL) {
            // If no left child, print and go right
            ans.push_back(curr->data);
            curr = curr->right;
        }
        else {
            // Find the inorder predecessor (rightmost node of left subtree)
            Node *presorce = curr->left;
            while(presorce->right != NULL && presorce->right != curr) {
                presorce = presorce->right;
            }
            
            if(presorce->right == NULL) {
                // First time visiting: create thread
                presorce->right = curr;
                
                // ✅ PREORDER CHANGE: Print BEFORE going left!
                ans.push_back(curr->data); 
                
                curr = curr->left;
            }
            else {
                // Second time visiting: remove thread
                presorce->right = NULL;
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
    
    vector<int> res = preOrder(root);
  
    for (int data : res) {
        cout << data << " ";
    }
    return 0;
}