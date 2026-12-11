/* Given two strings word1 and word2, return the minimum number of operations required to convert word1 to word2.
You have the following three operations permitted on a word:
Insert a character
Delete a character
Replace a character */

// Solution :- 

class Solution {
public:
    int minDistance(string word1, string word2) {
        int m = word1.length();
        int n = word2.length();
        
        // dp[i][j] stores the minimum operations to convert word1[0..i-1] to word2[0..j-1]
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

        // Base cases: converting to/from an empty string
        for (int i = 0; i <= m; i++) {
            dp[i][0] = i; // Delete all i characters
        }
        for (int j = 0; j <= n; j++) {
            dp[0][j] = j; // Insert all j characters
        }

        // Fill the DP table
        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {
                if (word1[i - 1] == word2[j - 1]) {
                    // Characters match: no new operation required
                    dp[i][j] = dp[i - 1][j - 1];
                } else {
                    // Take the minimum of Delete, Insert, or Replace + 1
                    dp[i][j] = 1 + min({
                        dp[i - 1][j],     // Delete
                        dp[i][j - 1],     // Insert
                        dp[i - 1][j - 1]  // Replace
                    });
                }
            }
        }

        return dp[m][n];
    }
};
