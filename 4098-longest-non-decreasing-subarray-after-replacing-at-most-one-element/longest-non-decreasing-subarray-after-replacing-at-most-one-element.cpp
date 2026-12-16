class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int p = -1;
        int ans = 0;

        for (int r = 0; r < n; r++) {
            if (r > 0 && nums[r] < nums[r - 1]) {
                if (p != -1) l = max(l, p);
                p = r;
            }

            if (p > l && r > p) {
                bool canFix =
                    (p - 1 == l) ||
                    (nums[p - 2] <= nums[p]) ||
                    (nums[p - 1] <= nums[p + 1]);

                if (!canFix) l = p - 1;
            }

            ans = max(ans, r - l + 1);
        }
        return ans;
    }
};
