class Solution {
public:
    int secondHighest(string s) {
//         // Time Complexity : O(n)  == O(2n)
//         // Space Complexity :- O(1)  == O(2) for storing (m , l)

        int m = -1;

        for (char c : s) {
            if (isdigit(c)) m = max(m, c - '0');
        }

        int l = -1;

        for (char c : s) {
            if (isdigit(c)) {
                
                int digit = c - '0';
                if (digit > l && digit < m) l = digit;
            }
        }
        return l;

    }
};

//         // Time Complexity : O(n)  == O(2n)
//         // Space Complexity :- O(1)  == O(2) for storing (m , l)
//         int m = -1;

//         // retrival of the largest digit
//         int n = s.length();
//         for (int i = 0; i < n; i++) {
//             if (isdigit(static_cast<unsigned char>(s[i]))) {
//                 int digit  = s[i] - '0';
//                 if (digit > m) {
//                     m = digit;
//                 }
//             }
//         }

// //      int firstLargest = m;

//         int l = -1;
//         // retrival of the second largest digit
//         for (int j = 0; j < n; j++) {
//             if (isdigit(static_cast<unsigned char>(s[j]))) {
//                 int digit = s[j] - '0';
//                 if (digit > l && digit < m) {
//                     l = digit;
//                 }
//             }
//         }

//         return l;