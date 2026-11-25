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
//     TreeNode *CreateMapping(TreeNode *root,int target,unordered_map<TreeNode*,TreeNode*>&NodeToParent)
//     {
//         TreeNode *tar = NULL;
//         queue<TreeNode *>q;
//         q.push(root);
//         NodeToParent[root] = NULL;
//         while(!q.empty())
//         {
//             TreeNode *front = q.front();
//             q.pop();
//             if(front->val == target)
//             {
//                 tar = front;
//             }
//             if(front->left)
//             {
//                 NodeToParent[front->left] = front;
//                 q.push(front->left);
//             }
//              if(front->right)
//             {
//                 NodeToParent[front->right] = front;
//                 q.push(front->right);
//             }
//         }
//         return tar;
//     }
//     int BurnTree(TreeNode *target,unordered_map<TreeNode*,TreeNode*>&NodeToParent)
//     {
//         int ans = 0;
//         bool flag = 0;
//         unordered_map<TreeNode*,bool>Visit;
//         queue<TreeNode*>q;
//         q.push(target);
//         q.push(NULL);
//         Visit[target] = true;
//         while(!q.empty())
//         {
//             TreeNode *front = q.front();
//             q.pop();
//             if(front == NULL)
//             {
//                 if(flag)
//                 {
//                     ans++;
//                     flag = 0;
//                 }
//                 if(!q.empty())
//                 {
//                     q.push(NULL);
//                 }
//             }
//             else
//             {
//             if(front->left && !Visit[front->left])
//             {
//                 Visit[front->left] = true;
//                 flag = 1;
//                 q.push(front->left);
//             }

//              if(front->right && !Visit[front->right])
//             {
//                 Visit[front->right] = true;
//                 flag = 1;
//                 q.push(front->right);
//             }

//              if(NodeToParent[front] && !Visit[NodeToParent[front]])
//             {
//                 Visit[NodeToParent[front]] = true;
//                 flag = 1;
//                 q.push(NodeToParent[front]);
//             }
//             }
//         }
//         return ans;
//     }
// public:
//     int amountOfTime(TreeNode* root, int start) {
//         unordered_map<TreeNode*,TreeNode*>NodeToParent;
//         TreeNode *target = CreateMapping(root,start,NodeToParent);
//         return BurnTree(target,NodeToParent);
//     }
// };




/////////////// approach 2

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
// class Solution {
//     private:
//     TreeNode *CreateMapping(TreeNode *root,int target,unordered_map<TreeNode*,TreeNode*>&NodeToParent)
//     {
//         TreeNode *tar = NULL;
//         queue<TreeNode *>q;
//         q.push(root);
//         NodeToParent[root] = NULL;
//         while(!q.empty())
//         {
//             TreeNode *front = q.front();
//             q.pop();
//             if(front->val == target)
//             {
//                 tar = front;
//             }
//             if(front->left)
//             {
//                 NodeToParent[front->left] = front;
//                 q.push(front->left);
//             }
//              if(front->right)
//             {
//                 NodeToParent[front->right] = front;
//                 q.push(front->right);
//             }
//         }
//         return tar;
//     }
//     int BurnTree(TreeNode *target,unordered_map<TreeNode*,TreeNode*>&NodeToParent)
//     {
//         int ans = 0;
//         unordered_map<TreeNode*,bool>Visit;
//         queue<TreeNode*>q;
//         q.push(target);
//         Visit[target] = true;
//         while(!q.empty())
//         {
//             bool flag = 0; 
//             int sizeOf = q.size();
//             for(int i = 0; i < sizeOf; i++)
//             {
//             TreeNode *front = q.front();
//             q.pop();
//             if(front->left && !Visit[front->left])
//             {
//                 Visit[front->left] = true;
//                 flag = 1;
//                 q.push(front->left);
//             }

//              if(front->right && !Visit[front->right])
//             {
//                 Visit[front->right] = true;
//                 flag = 1;
//                 q.push(front->right);
//             }

//              if(NodeToParent[front] && !Visit[NodeToParent[front]])
//             {
//                 Visit[NodeToParent[front]] = true;
//                 flag = 1;
//                 q.push(NodeToParent[front]);
//             }
//             }
//             if(flag)
//             {
//                 ans++;
//             }
//         }
//         return ans;
//     }
// public:
//     int amountOfTime(TreeNode* root, int start) {
//         unordered_map<TreeNode*,TreeNode*>NodeToParent;
//         TreeNode *target = CreateMapping(root,start,NodeToParent);
//         return BurnTree(target,NodeToParent);
//     }
// };