// class Solution {
// public:
//     int maxLength(vector<int>& nums) {
//         int diff = 0;
//         for(int i = 0; i < nums.size(); i++)
//         {
//             long long prod = 1;
//             long long Gcd = nums[i];
//             long long Lcd = nums[i];
//             for(int j = i; j < nums.size();  j++)
//             {
//                 if(prod > LLONG_MAX / nums[j])
//                 {
//                     break;
//                 }
//                 prod *= nums[j];
//                 Gcd = gcd(Gcd,nums[j]);
//                 Lcd = lcm(Lcd,nums[j]);
//             if(prod == (Gcd * Lcd))
//             {
//                 diff = max(diff,j - i + 1);
//             }
//             }
//         }
//         return diff;
//     }
// };