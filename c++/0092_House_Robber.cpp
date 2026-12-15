/* You are a professional robber planning to rob houses along a street.
 Each house has a certain amount of money stashed, the only constraint stopping you ,
 from robbing each of them is that adjacent houses have security systems connected 
and it will automatically contact the police if two adjacent houses were broken into on the same night.
Given an integer array nums representing the amount of money of each house, 
return the maximum amount of money you can rob tonight without alerting the police. */

// Solution :-

class Solution {
public:
    int rob(vector<int>& nums) {
        int prev2 = 0; // Best amount up to i - 2
        int prev1 = 0; // Best amount up to i - 1

        for (int money : nums) {
            int curr = max(prev1, prev2 + money);
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};
