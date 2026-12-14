/* Given an array of strings queries and a string pattern,
 return a boolean array answer where answer[i] is true if queries[i] matches pattern, and false otherwise.
A query word queries[i] matches pattern if you can insert lowercase English letters into the pattern so that it equals the query. 
You may insert a character at any position in pattern or you may choose not to insert any characters at all.
*/

// Solution :-

#include <cctype>
#include <string>
#include <vector>

using namespace std;

class Solution {
private:
    bool isMatch(const string& query, const string& pattern) {
        int j = 0;
        int n = static_cast<int>(pattern.size());

        for (char c : query) {
            if (j < n && c == pattern[j]) {
                j++;
            } else if (islower(static_cast<unsigned char>(c))) {
                // Valid inserted lowercase character
                continue;
            } else {
                // Unexpected uppercase character (or non-lowercase mismatch)
                return false;
            }
        }

        return j == n;
    }

public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool> answer;
        answer.reserve(queries.size());

        for (const string& q : queries) {
            answer.push_back(isMatch(q, pattern));
        }

        return answer;
    }
};
