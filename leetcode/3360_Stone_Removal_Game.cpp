// class Solution {
// public:
//     bool canAliceWin(int n) {
//         int step = 0;
//         int take = 10;
//         while(n >= take)
//         {
//             n -= take;
//             take--;
//             step++;
//         }
//         return (step % 2 != 0);
//     }
// };