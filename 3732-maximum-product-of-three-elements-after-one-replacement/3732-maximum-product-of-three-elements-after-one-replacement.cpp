class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // Time Complexity : O(n)
        // Space Complexity : O(1)
        long long max1 = LLONG_MIN;
        long long max2 = LLONG_MIN;
        long long min1 = LLONG_MAX;
        long long min2 = LLONG_MAX;
        for (int x : nums) {
            long long val = abs((long long)x);
            // Track two largest numbers
            if (val > max1) {
                max2 = max1;
                max1 = val;
            }
            else if (val > max2) {
                max2 = val;
            }
        }
            
        return max1 * max2 * 100000LL;

    }
};