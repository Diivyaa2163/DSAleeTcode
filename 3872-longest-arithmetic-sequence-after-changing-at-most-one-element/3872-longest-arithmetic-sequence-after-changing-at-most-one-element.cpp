class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        // Time Complexity : O(2n) == O(n)    (not O(n2))
        // Space Complexity: O(1)

        int n = nums.size();
        int result = 3;

        int len = 2;
        // step1 : +1 Explore cases in existing Arithmetic subarrays
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i-1] == nums[i - 1] - nums[i-2])
                len++;
            else 
                len = 2;
            result = max(result, min(n, len+1));
        }

        // Step2: Merge case
        for (int i = 1; i+1 < n; i++) {
            int gap = nums[i+1] - nums[i-1];

            if (gap % 2 != 0) {
                continue;
            }

            int d = gap/2;

            if (nums[i] - nums[i-1] == d) {
                continue;
            }

            // Left check
            int left = 1;
            for (int j = i-1; j >= 1 && nums[j]-nums[j-1]==d; j--) {
                left++;
            }

            // Right check
            int right = 1;
            for (int j = i+1; j+1 < n && nums[j+1]-nums[j]==d; j++) 
                right++;

            result = max (result, left+1+right);
        }
        return result;
    }
};