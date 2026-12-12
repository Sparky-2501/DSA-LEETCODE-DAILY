class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = 0, max2 = 0;

        for (int num : nums) {
            int val = abs(num);
            if (val > max1) {
                max2 = max1;
                max1 = val;
            }
            else if (val > max2) {
                max2 = val;
            }
        }
        return 100000LL * max1 * max2;
    }
};