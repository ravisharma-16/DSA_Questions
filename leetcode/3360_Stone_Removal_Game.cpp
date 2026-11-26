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




// class Solution {
// public:
//     bool canAliceWin(int n) {
//         bool check = true;
//         if(n < 10)
//         {
//             return false;
//         }
//         for(int i = 10; i > 0; i--)
//         {
//             if(n >= i)
//             {
//             n -= i;
//             check = !check;
//             }
//             else
//             {
//                 break;
//             }
//         }
//         return check == false;
//     }
// };