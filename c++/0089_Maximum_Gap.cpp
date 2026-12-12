/* Given an integer array nums, return the maximum difference between two successive elements in its sorted form.
 If the array contains less than two elements,
 return 0.
You must write an algorithm that runs in linear time and uses linear extra space.*/

// Solution :- 

class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n < 2) return 0;

        int minVal = *min_element(nums.begin(), nums.end());
        int maxVal = *max_element(nums.begin(), nums.end());
        if (minVal == maxVal) return 0;

        long long span = static_cast<long long>(maxVal) - static_cast<long long>(minVal);
        long long bucketSize = max(1LL, (span + (n - 1) - 1) / (n - 1)); // ceil(span / (n - 1))
        int numBuckets = static_cast<int>(span / bucketSize) + 1;

        vector<int> bucketMin(numBuckets, INT_MAX);
        vector<int> bucketMax(numBuckets, INT_MIN);
        vector<bool> hasElem(numBuckets, false);

        for (int x : nums) {
            int idx = static_cast<int>((static_cast<long long>(x) - minVal) / bucketSize);
            bucketMin[idx] = min(bucketMin[idx], x);
            bucketMax[idx] = max(bucketMax[idx], x);
            hasElem[idx] = true;
        }

        int maxGap = 0;
        int prevMax = minVal;

        for (int i = 0; i < numBuckets; ++i) {
            if (!hasElem[i]) continue;
            maxGap = max(maxGap, bucketMin[i] - prevMax);
            prevMax = bucketMax[i];
        }

        return maxGap;
    }
};
