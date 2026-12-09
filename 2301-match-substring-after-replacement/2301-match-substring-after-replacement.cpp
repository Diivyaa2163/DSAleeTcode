class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // TIME COMPLEXITY: O(m.n)
        // SPACE COMPLEXITY: O(M), M = number of characters in mapping
        int m = s.length();
        int n = sub.length();

        // storing all the information from mapping vector to the unordered map, (that is storing for every character what and what mapping characters are in it), into the unordered set
        unordered_map<char, unordered_set<char>> mp;

        for (auto &mapping : mappings) {
            char from = mapping[0];
            char to = mapping[1];

            mp[from].insert(to);
        }

        for (int i = 0; i <= m-n; i++) {
            bool found = true;

            for (int j = 0; j < n; j++) {
                char c1 = sub[j];
                char c2 = s[i+j];

                if(c1 != c2 && !mp[c1].count(c2)) {
                    found = false;
                    break;
                }
            }

            if(found)
                return true;
        }
        return false;
    }
};