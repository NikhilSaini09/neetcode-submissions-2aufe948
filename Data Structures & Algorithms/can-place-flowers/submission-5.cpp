class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int m) {
        if(m == 0) return true;
        int n = flowerbed.size();
        for(int i = 0; i < n; ++i) {
            if(flowerbed[i] == 0) {
                int left = (i == 0) ? 0 : flowerbed[i - 1];
                int right = (i == n - 1) ? 0 : flowerbed[i + 1];
                if(!left && !right) {
                    flowerbed[i] = 1;
                    if(--m == 0) return true;
                }
            }
        }
        return false;
    }
};



// class Solution {
// public:
//     bool canPlaceFlowers(vector<int>& flowerbed, int n) {
//         if(n == 0) return true;
//         int m = flowerbed.size(), i = 0;
//         while(i < m && !flowerbed[i]) i++;
//         int ans = i == m ? (i + 1) / 2 : i / 2;
//         while(i < m) {
//             while(i < m and flowerbed[i]) i++;
//             int j = i;
//             while(j < m and !flowerbed[j]) j++;
//             ans += j == m ? (j - i) / 2 : (j - i - 1) / 2;
//             // cout << ans << " ";
//             if(ans >= n) return true;
//             i = j;
//         }
//         return ans >= n;
//     }
// };