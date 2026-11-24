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
//     unordered_map<int,int>store;
//     TreeNode *solve(vector<int>& in, vector<int>& post,int &idx,int stinorder,int endinorder)
//     {
//         if(idx < 0 || stinorder > endinorder)
//         {
//             return NULL;
//         }
//         int element = post[idx--];
//         TreeNode *root = new TreeNode(element);
//         int position = store[element];
//         root->right = solve(in,post,idx,position + 1,endinorder);
//         root->left = solve(in,post,idx,stinorder,position - 1);
//         return root;
//     }
// public:
//     TreeNode* buildTree(vector<int>& in, vector<int>& post) {
//         if(in.empty() || post.empty())
//         {
//             return NULL;
//         }
//         for(int i = 0; i < in.size(); i++)
//         {
//             store[in[i]] = i; 
//         }
//         int idx = post.size() - 1;
//         return solve(in,post,idx,0,in.size() - 1);
//     }
// };