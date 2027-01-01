// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
// METHOD: BINARY SEARCH
// Time Complexity : O(Clogn)  ;  C is constant for how many times API is getting called
// Space Complexity : O(1)
    int firstBadVersion(int n) {
        int l = 1, h = n;
        int result = -1;

        while(l <= h) {
            int mid = l + (h-l)/2;  // to avoid the overflow of large values counts

            if (isBadVersion(mid)) {
                result = mid;
                h = mid - 1;
            }

            else {
                l = mid + 1;
            }
        }
        return result;
    }
};