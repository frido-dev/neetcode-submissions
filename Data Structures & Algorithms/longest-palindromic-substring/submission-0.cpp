class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        int start = 0;
        int maxLen = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= 1; j++) {
                int low = i;
                int high = i + j;

                while (low >= 0 && high < n && s[low] == s[high]) {
                    int tempLen = high - low + 1;
                    
                    if (tempLen > maxLen) {
                        maxLen = tempLen;
                        start = low;
                    }
                    low--;
                    high++;
                }
            }
        }

        return s.substr(start, maxLen);
    }
};
