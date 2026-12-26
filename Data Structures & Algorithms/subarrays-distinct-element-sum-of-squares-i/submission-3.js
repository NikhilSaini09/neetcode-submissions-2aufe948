class Solution {
    /**
     * @param {number[]} nums
     * @return {number}
     */
    sumCounts(nums) {
        const n = nums.length;
        let ans = 0;
        for(let l = 0; l < n; ++l) {
            let cnt = 0;
            const seen = new Array(101).fill(0);
            for(let r = l; r < n; ++r) {
                cnt += (seen[nums[r]] == 0);
                seen[nums[r]] = 1;
                ans += cnt * cnt;
            }
        }
        return ans;
    }
}
