// TC  O(n^2)
// SC  O(1)

class Solution {
public:
    string longestPalindrome(string s) {

        int n = s.size();
        int start = 0;
        int maxLen = 0;

        for(int i = 0; i < n; i++) {

            int low = i;
            int high = i;

            while(low >= 0 && high < n && s[low] == s[high]) {

                if(high - low + 1 > maxLen) {
                    maxLen = high - low + 1;
                    start = low;
                }

                low--;
                high++;
            }

            low = i;
            high = i + 1;

            while(low >= 0 && high < n && s[low] == s[high]) {

                if(high - low + 1 > maxLen) {
                    maxLen = high - low + 1;
                    start = low;
                }

                low--;
                high++;
            }
        }

        return s.substr(start, maxLen);
    }
};
