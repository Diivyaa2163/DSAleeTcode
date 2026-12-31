class Solution {
public:
    // Method 2: Common node approach
    // T.C. :- O(1) == O(2)  // traversing through only first two edge
    // S.C. :- O(1) == O(2)  // storing through only first two edge

    int findCenter(vector<vector<int>>& edges) {
        
        int n = edges.size();
        vector<int> first = edges[0];  // first edge {1, 2}
        vector<int> second = edges[1];  // second edge {2, 4}

        if (first[0] == second[0] || first[0] == second[1]) {
            return first[0];
        }

        else {
            return first[1];
        }
    }
};

    // // Method 2: MAP unordered :- 
    // // T.C. :- O(n)
    // // S.C. :- O(n)

    // int findCenter(vector<vector<int>>& edges) {
        
    //     int n = edges.size();
    //     unordered_map<int, int> mp;

    //     // Iterate through given vector edges
    //     for (auto &vec : edges) {
    //         int u = vec[0];
    //         int v = vec[1];

    //         mp[u]++;
    //         mp[v]++;
    //     }

    //     // Iterate through formed map
    //     for (auto &it : mp) {
    //         // degree = n - 1 for the center node
    //         if (it.second == edges.size()) {  // it.second gives the degree of the node
    //             return it.first;  // star graph center node  

    //         } 
    //     }
    //     return -1;