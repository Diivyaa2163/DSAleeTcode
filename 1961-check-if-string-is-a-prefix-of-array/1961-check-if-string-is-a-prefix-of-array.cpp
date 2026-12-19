class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // Method 1
        //Time Complexity: O(m+n)
        //Space Complexity: O(n)
        string check;

        for(string &word : words) {
            check += word;

            if(check == s)
                return true;

            if(check.length() >= s.length())
                return false;
        }

        return false;
    }
};