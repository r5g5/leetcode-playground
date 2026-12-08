class Solution {
public:
    int scoreOfString(string s) {
        int score = 0;
        for (int i = 0, n = s.size() - 1; i < n; i++) {
            score += abs(s[i] - s[i+1]);
        }
        return score; // TC: O(n), SC: O(1)
    }
};