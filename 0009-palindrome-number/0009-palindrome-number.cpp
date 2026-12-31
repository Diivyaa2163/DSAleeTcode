class Solution {
public:
    bool isPalindrome(int x) {
        // Method 1: TC : O(d)
        // // Space C : O(d)
        // vector<int> nums;
        // int lD = 0;
        // int n = nums.size();
        // while (x > 0) {
        //     lD = x % 10;
        //     nums.push_back(lD);
        //     x = x / 10;
        // }

        // Method 2: TC : O(d)
        // // Space C : O(1)

        int original = x;
        int reversed = 0;

        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        while ( x > reversed) {
            int digit = x % 10;
            reversed = reversed * 10 + digit;
            x = x / 10;
        }

    return (x == reversed || x == reversed / 10); 
    }
};