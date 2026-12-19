class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // Method 2:
        // Time Complexity: O(m + n)
        // Space Complexity: O(1)
        int n = s.length();

        int i = 0;
// *CONCEPT* : String Comparision in C++ : length comparision occurs first, if length matches only then each character of string then get compare 
        for (string& word : words) {
            for (char ch : word) {

                if (i < n && ch == s[i]) {
                    i++;
                }

                else {
                    return false;
                }
            }

            if (i == n) {
                return true;
            }
        }
        return false;

        // // Method 1
        // //Time Complexity: O(m+n)
        // //Space Complexity: O(n)
        // string check;

        // for(string &word : words) {
        //     check += word;

        //     if(check == s)
        //         return true;

        //     if(check.length() >= s.length())
        //         return false;
        // }

        // return false;
    }
};