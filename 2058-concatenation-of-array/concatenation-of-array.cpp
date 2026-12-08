class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int i = 0, n = nums.size();
        while (i < n) {
            nums.push_back(nums[i]);
            i++;
        }
        return nums; // TC: O(n), SC: O(1) [ output is not part of complexity ]
    }
};