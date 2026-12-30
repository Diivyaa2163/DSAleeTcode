class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // TC : O(n)
        // SC : O(n)
        
        unordered_map<string, int> mp;

        for (string& str : arr) {
            mp[str]++;
        }

        for (string& str : arr) {
            if (mp[str] == 1) {
                k--;
            }

            if (k == 0) {
                return str;
            }
        }
        return "";
    }
};