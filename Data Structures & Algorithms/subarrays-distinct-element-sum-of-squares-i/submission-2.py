class Solution:
    def sumCounts(self, nums: List[int]) -> int:
        n, ans = len(nums), 0
        for l in range(n):
            cnt = 0
            seen = [False] * 101
            for r in range(l, n):
                cnt += (seen[nums[r]] == False)
                seen[nums[r]] = True
                ans += cnt * cnt
        return ans