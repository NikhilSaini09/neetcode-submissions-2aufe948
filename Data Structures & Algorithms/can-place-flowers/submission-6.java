class Solution {
    public boolean canPlaceFlowers(int[] flowerbed, int m) {
        if(m == 0) return true;
        int n = flowerbed.length;
        for(int i = 0; i < n; ++i) {
            if(flowerbed[i] == 0) {
                boolean left = (i == 0 ? false : flowerbed[i - 1] == 1);
                boolean right = (i == n - 1 ? false : flowerbed[i + 1] == 1);
                if(!left && !right) {
                    flowerbed[i] = 1;
                    if(--m == 0) return true;
                }
            }
        }
        return false;
    }
}