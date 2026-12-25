/*Given an integer columnNumber, return its corresponding column title as it appears in an Excel sheet.*/

// Solution :- 

class Solution {
public:
    string convertToTitle(int columnNumber) {
        string result;
        while (columnNumber > 0) {
            columnNumber--;
            int rem = columnNumber % 26;
            result.push_back(static_cast<char>('A' + rem));
            columnNumber /= 26;
        }
        reverse(result.begin(), result.end());
        return result;
    }
};
