class Solution {
public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";

        int start = 0;
        int maxLen = 1;

        auto expandAroundCenter = [&](int left, int right) {
            while (left >= 0 && right < s.size() && s[left] == s[right]) {
                int currentLen = right - left + 1;
                if (currentLen > maxLen) {
                    maxLen = currentLen;
                    start = left;
                }
                left--;
                right++;
            }
        };

        for (int i = 0; i < s.size(); i++) {
            // Odd-length palindromes (single character center)
            expandAroundCenter(i, i);
            // Even-length palindromes (two-character center)
            expandAroundCenter(i, i + 1);
        }

        return s.substr(start, maxLen);
    }
};