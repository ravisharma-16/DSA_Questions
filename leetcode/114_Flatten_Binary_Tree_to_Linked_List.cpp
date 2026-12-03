// /**
//  * Definition for a binary tree node.
//  * struct TreeNode {
//  *     int val;
//  *     TreeNode *left;
//  *     TreeNode *right;
//  *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//  * };
//  */
// class Solution {
// public:
//     void flatten(TreeNode* root) {
//         if(!root)
//         {
//             return;
//         }
//         TreeNode *curr = root;
//         while(curr)
//         {
//             if(curr->left)
//             {
//                 TreeNode *presore = curr->left;
//                 while(presore->right)
//                 {
//                     presore = presore->right;
//                 }
//                 presore->right = curr->right;
//                 curr->right = curr->left;
//                 curr->left = NULL;
//             }
//             curr = curr->right;
//         }
//     }
// };









// /**
//  * Definition for a binary tree node.
//  * struct TreeNode {
//  *     int val;
//  *     TreeNode *left;
//  *     TreeNode *right;
//  *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//  *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//  * };
//  */
// class Solution {
//     private:
//     TreeNode *prev = NULL;
// public:
//     void flatten(TreeNode* root) {
//         if(!root)
//         {
//             return;
//         }
//         flatten(root->right);
//         flatten(root->left);
//         root->right = prev;
//         prev = root;
//         root->left = NULL;
//     }
// };