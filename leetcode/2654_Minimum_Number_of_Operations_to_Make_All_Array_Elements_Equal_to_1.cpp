// class Solution {
// public:
//     int minOperations(vector<int>& nums) {
//         int OneCount = 0;
//         for(int i = 0; i < nums.size(); i++)
//         {
//             if(nums[i] == 1)
//             {
//                 OneCount++;
//             }
//         }
//         if(OneCount > 0)
//         {
//             return (nums.size() - OneCount);
//         }
//         int Operation = INT_MAX;
//         for(int i = 0; i < nums.size()-1; i++)
//         {
//             int Gcd = nums[i];
//             for(int j = i ; j < nums.size(); j++)
//             {
//                 Gcd = gcd(Gcd,nums[j]);
//                 if(Gcd == 1)
//                 {
//                     Operation = min(Operation,j - i + 1);
//                     break;
//                 }
//             }
//         }
//         if(Operation == INT_MAX)
//         {
//             return -1;
//         }
//         return (Operation - 1) + (nums.size() - 1);
//     }
// };