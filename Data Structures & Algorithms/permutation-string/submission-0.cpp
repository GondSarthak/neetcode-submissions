class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        // if (s1.size() > s2.size()) return false;

        // vector<int> s1Freq(26, 0);
        // for (char c : s1) {
        //     s1Freq[c - 'a']++;
        // }

        // for (int i = 0; i <= s2.size() - s1.size(); i++) {
        //     if (s1Freq[s2[i] - 'a'] == 0) {
        //         continue;
        //     }

        //     vector<int> windowFreq(26, 0);
        //     for (int j = i; j < i + s1.size(); j++) {
        //         windowFreq[s2[j] - 'a']++;
        //     }

        //     if (s1Freq == windowFreq) {
        //         return true;
        //     }
        // }

        // return false;

        if (s1.size() > s2.size()) return false;
        vector<int> s1Freq(26, 0);
        vector<int> windowFreq(26, 0);
        for (char c : s1) {
            s1Freq[c - 'a']++;
        }

        int left = 0;
        for (int right = 0; right < s2.size(); right++) {
            if (s1Freq[s2[right] - 'a'] == 0) {
                windowFreq = vector<int>(26, 0);
                left = right + 1;
                continue;
            }
            windowFreq[s2[right] - 'a']++;
            if (right - left + 1 > s1.size()) {
                windowFreq[s2[left] - 'a']--;
                left++;
            }

            if (s1Freq == windowFreq) {
                return true;
            }
        }
        return false;
    }
};
