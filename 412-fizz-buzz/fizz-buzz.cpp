class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> answer(n);
        for (int i=0; auto& ans : answer) {
            ++i;
            if (i % 3 == 0 && i % 5 == 0) {
                ans = "FizzBuzz";
            }
            else if (i % 3 == 0) {
                ans = "Fizz";
            }
            else if (i % 5 == 0) {
                ans = "Buzz";
            } else {
                ans = to_string(i);
            }
        }
        return answer; // TC: O(n), SC: O(1) [not considering output as part of space complexity]
    }
};