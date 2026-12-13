// https://leetcode.com/problems/replace-all-digits-with-characters
// #string
class Solution {
public:
    string replaceDigits(string s) {
        int length = s.length();
        for (int i = 1; i < length; i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};
