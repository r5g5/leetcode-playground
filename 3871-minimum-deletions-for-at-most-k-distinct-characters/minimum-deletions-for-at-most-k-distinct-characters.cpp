class Solution {
private:
    int getSumOfSmallestKValues(const int K, const unordered_map<char, int>& mp) {
        vector<int> values;
        for (auto& [key, value] : mp) {
            values.push_back(value);
        }
        sort(values.begin(), values.end());
        return accumulate(values.begin(), values.begin() + K, 0);
    }
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> charToCntMap;
        for (auto& c : s) {
            charToCntMap[c]++;
        }

        if (charToCntMap.size() <= k) {
            return 0;
        } else {
            return getSumOfSmallestKValues(charToCntMap.size() - k, charToCntMap); // TC: O(nlogn), SC: O(n)
        }
    }
};