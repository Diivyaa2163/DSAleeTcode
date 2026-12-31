class Solution {
public:
    bool isPalindrome(int x) {
        // TC : O(d)
        // Space C : O(d)
        vector<int> nums;
        int lD = 0;

        if (x < 0) {
            return false;
        }

        while (x > 0) {
            lD = x % 10;
            nums.push_back(lD);
            x = x / 10;
        }

        int n = nums.size();

        for (int i = 0; i < n/2; i++) {
            if (nums[i] != nums[n-1-i]) {
                return false;
            }
        }
        return true;
    }
};