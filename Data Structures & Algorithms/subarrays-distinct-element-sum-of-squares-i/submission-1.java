class Solution {
    public int sumCounts(List<Integer> nums) {
        int n = nums.size(), ans = 0;
        for(int l = 0; l < n; ++l) {
            boolean[] seen = new boolean[101];
            int cnt = 0;
            for(int r = l; r < n; ++r) {
                cnt += (seen[nums.get(r)] ? 0 : 1);
                seen[nums.get(r)] = true;
                ans += cnt * cnt;
            }
        }
        return ans;
    }
}
