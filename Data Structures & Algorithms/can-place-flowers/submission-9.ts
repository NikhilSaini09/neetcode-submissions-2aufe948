class Solution {
    /**
     * @param {number[]} flowerbed
     * @param {number} n
     * @return {boolean}
     */
    canPlaceFlowers(flowerbed: number[], m: number): boolean {
        if(m == 0) return true;
        const n = flowerbed.length;
        let i = 0;
        while(i < n) {
            if(flowerbed[i] == 1) i += 2;
            else if(i + 1 < n && flowerbed[i + 1] == 1) i += 3;
            else {
                if(--m == 0) return true;
                i += 2;
            }
        }
        return false;
    }
}
