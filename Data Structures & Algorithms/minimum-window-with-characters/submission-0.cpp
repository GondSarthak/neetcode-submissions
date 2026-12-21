class Solution {
   public:
    string minWindow(string s, string t) {
        if (s.size() < t.size()) return "";

        vector<int> tHash(128, 0);

        for (char c : t) {
            tHash[c]++;
        }

        // int minLen = INT_MAX;
        // int start = 0;

        // for (int i = 0; i < s.size(); i++) {
        //     vector<int> hash = tHash;
        //     int remaining = t.size();

        //     if (hash[s[i]] == 0) continue;

        //     if (hash[s[i]] > 0) {
        //         remaining--;
        //         hash[s[i]]--;
        //     }
        //     int j = i + 1;
        //     for (; j < s.size(); j++) {
        //         if (remaining == 0) break;

        //         if (hash[s[j]] > 0) {
        //             remaining--;
        //             hash[s[j]]--;
        //         }
        //     }

        //     if (remaining == 0) {
        //         int len = j - i;

        //         if (len < minLen) {
        //             minLen = len;
        //             start = i;
        //         }
        //     }
        // }

        // return minLen == INT_MAX ? "" : s.substr(start, minLen);

        int left = 0;
        int remaining = t.size();

        int minLen = INT_MAX;
        int start = 0;

        for (int right = 0; right < s.size(); right++) {

            if (tHash[s[right]] > 0) {
                remaining--;
            }

            tHash[s[right]]--;

            while (remaining == 0) {
                int len = right - left + 1;

                if (len < minLen) {
                    minLen = len;
                    start = left;
                }

                tHash[s[left]]++;

                if (tHash[s[left]] > 0) {
                    remaining++;
                }

                left++;
            }
        }

        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};