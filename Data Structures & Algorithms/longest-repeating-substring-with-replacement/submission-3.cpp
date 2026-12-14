class Solution {
public:
    int characterReplacement(string s, int k) {
        // int maxi = 0;

        // for (int i = 0; i < s.size(); i++) {
        //     int freq[26] = {0};
        //     int maxFreq = 0;

        //     for (int j = i; j < s.size(); j++) {
        //         freq[s[j] - 'A']++;

        //         maxFreq = max(maxFreq, freq[s[j] - 'A']);

        //         int windowLength = j - i + 1;
        //         int replacementsNeeded = windowLength - maxFreq;

        //         if (replacementsNeeded <= k) {
        //             maxi = max(maxi, windowLength);
        //         }
        //     }
        // }

        // return maxi;

        int freq[26] = {0};
        int left = 0;
        int maxFreq = 0;
        int maxi = 0;

        for (int right = 0; right < s.size(); right++) {
            freq[s[right] - 'A']++;

            maxFreq = max(maxFreq, freq[s[right] - 'A']);

            int windowLength = right - left + 1;

            if (windowLength - maxFreq > k) {
                freq[s[left] - 'A']--;
                left++;
            }

            maxi = max(maxi, right - left + 1);
        }

        return maxi;
    }
};