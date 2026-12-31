class Solution {
public:
    // MAP unordered :- 
    // T.C. :- O(n)
    // S.C. :- O(n)

    int findCenter(vector<vector<int>>& edges) {
        
        int n = edges.size();
        unordered_map<int, int> mp;

        // Iterate through given vector edges
        for (auto &vec : edges) {
            int u = vec[0];
            int v = vec[1];

            mp[u]++;
            mp[v]++;
        }

        // Iterate through formed map
        for (auto &it : mp) {
            // degree = n - 1 for the center node
            if (it.second == edges.size()) {  // it.second gives the degree of the node
                return it.first;  // star graph center node  

            } 
        }
        return -1;
    }
};