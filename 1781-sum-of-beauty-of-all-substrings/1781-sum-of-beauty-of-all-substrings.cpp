
class Solution {
public:
    int beautySum(string s) {

        int n = s.length();
        int ans = 0;  // Stores total beauty of all substrings

        // Traverse every possible starting index
        for (int i = 0; i < n; i++) {

            // Frequency array for 26 lowercase English letters
            vector<int> freq(26, 0);

            // Expand the substring from index i
            for (int j = i; j < n; j++) {

                // Increase frequency of the current character
                freq[s[j] - 'a']++;

                int maxFreq = 0;
                int minFreq = INT_MAX;

                // Find maximum and minimum non-zero frequencies
                for (int k = 0; k < 26; k++) {

                    // Ignore characters that are not present
                    if (freq[k] > 0) {

                        // Update maximum frequency
                        maxFreq = max(maxFreq, freq[k]);

                        // Update minimum frequency
                        minFreq = min(minFreq, freq[k]);
                    }
                }

                // Beauty of current substring = maxFreq - minFreq
                ans += (maxFreq - minFreq);
            }
        }

        // Return sum of beauty of all substrings
        return ans;
    }
};
