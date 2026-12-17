class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        //longest subarray with common difference
        //Prefix-Suffix DP + Common Difference + Single Element Modification + Partial Merging.
         int n = nums.size();

        if (n <= 2) return n;

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n - 1] = 1;

        int ans = 3;

        // Calculate prefix DP
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }

            ans = max(ans, left[i]);
        }

        // Calculate suffix DP
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        // Consider replacing each element
        for (int i = 0; i < n; i++) {

            // Case 1: Extend left sequence
            if (i > 0)
                ans = max(ans, left[i - 1] + 1);

            // Case 2: Extend right sequence
            if (i < n - 1)
                ans = max(ans, right[i + 1] + 1);

            // Case 3: Connect both sides
            if (i > 0 && i < n - 1) {
                int diff = nums[i + 1] - nums[i - 1];

                if (diff % 2 != 0) continue;

                int d = diff / 2;
                int len = 3;

                // Extend left if difference matches
                if (i >= 2 &&
                    nums[i - 1] - nums[i - 2] == d) {
                    len += left[i - 1] - 1;
                }

                // Extend right if difference matches
                if (i + 2 < n &&
                    nums[i + 2] - nums[i + 1] == d) {
                    len += right[i + 1] - 1;
                }
                ans = max(ans, len);
            }
        }
        return ans;
    }
};