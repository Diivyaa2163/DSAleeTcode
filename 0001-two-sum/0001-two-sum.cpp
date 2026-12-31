#include <unordered_map>
class Solution {
public:
    // Method 2: HASH-MAP :-
    // TC : O(n) ; SC: O(1)
    vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> mp;
    int n = nums.size();

    // Traverse the array
    for (int i = 0; i < n; i++) {
        int complement = target - nums[i];
        if (mp.count(complement)) {
            return {mp[complement], i};
        }

        else {
            mp[nums[i]] = i;
        }
    }
    return {};
    }
};
    // Method 1:- BRUTE FORCE : TC: O(n2) ; SC : O(1)
    // vector<int> twoSum(vector<int>& nums, int target) {
    //     int n = nums.size();
    //     int sum = 0;

    //     for (int i = 0; i < n; i++) {
    //         for (int j = i+1; j < n; j++) {
    //             sum = nums[i] + nums[j];

    //             if (sum == target) {
    //                 return {i, j};
    //             }

    //             else {
    //                 continue;
    //             }
    //         }
    //     }
    //     return {};