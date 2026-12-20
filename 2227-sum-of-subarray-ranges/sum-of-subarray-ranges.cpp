class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long range = 0;
        for (int i = 0, n = nums.size(); i < n; i++) {
            int minElement = nums[i], maxElement = nums[i];
            for (int j = i; j < n; j++) {
                minElement = min(minElement, nums[j]);
                maxElement = max(maxElement, nums[j]);
                range += maxElement - minElement;
            }
        }
        return range; // TC: O(n^2), SC: O(1)
    }
};