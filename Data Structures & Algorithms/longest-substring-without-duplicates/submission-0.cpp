class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        // int res = 0;
        // for(int i = 0; i < s.size(); i++) {
        //     unordered_set<char> seen;
        //     seen.insert(s[i]);
        //     for(int j = i + 1; j < s.size(); j++) {
        //         if(seen.contains(s[j])) break;
        //         seen.insert(s[j]);
        //     }
        //     res = max(res, (int)seen.size());
        // }
        // return res;

        int left = 0;
        int right = 0;
        int res = 0;

        unordered_set<char> seen;

        while (right < s.size()) {
            if (!seen.contains(s[right])) {
                seen.insert(s[right]);
                res = max(res, right - left + 1);
                right++;
            } else {
                seen.erase(s[left]);
                left++;
            }
        }
        return res;
    }
};
