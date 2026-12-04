class Solution {
public:
    int firstMatchingIndex(string s) {
        const int n = s.size();
        for (int i = 0; i <= n / 2; i++) {
            if (s[i] == s[n-i-1]) {
                return i;
            }
        }
        return -1; // TC: O(n), SC: O(1)
    }
};