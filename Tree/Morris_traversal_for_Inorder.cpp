#include<iostream>
#include<vector>
using namespace std;
class Node
{
    public:
    int data;
    Node *left;
    Node *right;
    Node(int data)
    {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

vector<int>inOrder(Node *root)
{
vector<int>ans;
Node *curr = root;
while(curr != NULL)
{
    if(curr->left == NULL)
    {
        ans.push_back(curr->data);
        curr = curr->right;
    }
    else
    {
        Node *presorce = curr->left;
        while(presorce->right != NULL && presorce->right != curr)
        {
            presorce = presorce->right;
        }
        if(presorce->right == NULL)
        {
            presorce->right = curr;
            curr = curr->left;
        }
        else
        {
            presorce->right = NULL;
            ans.push_back(curr->data);
            curr = curr->right;
        }
    }
}
return ans;
}

int main()
{
    // Representation of input binary tree:
    //           1
    //          / \
    //         2   3
    //        / \  
    //       4   5
    Node *root = new Node(1);
    // node *ptr = &temp;
    // cout << ptr->data << " " << (*ptr).left;
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    vector<int> res = inOrder(root);
  
     for (int data : res) {
        cout << data << " ";
    }
    return 0;
}