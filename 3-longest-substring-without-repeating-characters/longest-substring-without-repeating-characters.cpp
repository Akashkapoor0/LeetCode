
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, j = 0;
        int n = s.size();
        int maxi = 0;
        int freq[256] = {0};
        while (j < n) {
            freq[s[j]]++;
            while (freq[s[j]] > 1) {
                freq[s[i]]--;
                i++;
            }
            maxi = max(maxi, j - i + 1);
            j++;
        }

        return maxi;
    }
};
