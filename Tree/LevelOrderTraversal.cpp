// #include <iostream>
// #include <queue>
// using namespace std;

// // Definition for a binary tree node
// struct TreeNode {
//     int val;
//     TreeNode *left;
//     TreeNode *right;
//     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
// };

// class Solution {
// public:
//     void levelOrder(TreeNode* root) {
//         if (root == nullptr) return;
        
//         queue<TreeNode*> q;
//         q.push(root);
//         q.push(NULL);
        
//         int level = 0; // Tracks the current level
        
//         while (!q.empty()) {
//             TreeNode* node = q.front();
//             q.pop();
            
//             if (node == NULL) {
//                 // Handle level end
//                 level++;
//                 cout << "\n--- Level " << level << " finished ---\n";
                
//                 if (!q.empty()) {
//                     q.push(NULL); // Add separator for the next level
//                 }
//             } 
//             else {
//                 // Handle actual node
//                 cout << node->val << " ";
                
//                 if (node->left) q.push(node->left);
//                 if (node->right) q.push(node->right);
//             }
//         }
//     }
// };

// int main() {
//     // Build a sample tree:
//     //       1
//     //      / \
//     //     2   3
//     //    / \   \
//     //   4   5   6
    
//     TreeNode* root = new TreeNode(1);
//     root->left = new TreeNode(2);
//     root->right = new TreeNode(3);
//     root->left->left = new TreeNode(4);
//     root->left->right = new TreeNode(5);
//     root->right->right = new TreeNode(6);

//     Solution sol;
//     cout << "Level Order Traversal:\n";
//     sol.levelOrder(root);
    
//     return 0;
// }



////////////////////// second way

#include <iostream>
#include <queue>
using namespace std;

// Definition for a binary tree node
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    void levelOrder(TreeNode* root) {
        if (root == nullptr) return;
        
        queue<TreeNode*> q;
        q.push(root);
        
        int level = 0; // Tracks the current level
        
        while (!q.empty()) {
            int sizeOf = q.size();
            cout << level <<"----Level----"<<endl;
            for(int i = 0; i < sizeOf; i++)
            {
                TreeNode* node = q.front();
                q.pop();
                cout <<"    "<< node->val << " ";
                
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            cout<<endl;
            level++;
        }
    }
};

int main() {
    // Build a sample tree:
    //       1
    //      / \
    //     2   3
    //    / \   \
    //   4   5   6
    
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(6);

    Solution sol;
    cout << "Level Order Traversal:\n";
    sol.levelOrder(root);
    
    return 0;
}