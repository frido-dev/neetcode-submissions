class Solution {
public:
    int countSubstrings(string s) {
        int n = s.length();
        int count = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= 1; j++) {
                int low = i;
                int high = i + j;

                while(low >= 0 && high < n && s[low] == s[high]) {
                    count++;
                    low--;
                    high++;
                }
            }
        }

        return count;
    }
};
