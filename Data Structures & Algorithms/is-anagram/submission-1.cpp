class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        // vector<bool> visited(t.size(), false);
        // for(int i = 0; i < s.size(); i++) {
        //     int found = false;
        //     for(int j = 0; j < t.size(); j++) {
        //         if(s[i] == t[j] && !visited[j]) {
        //             found = true;
        //             visited[j] = true;
        //             break;
        //         }
        //     }  
        //     if(!found) return false; 
        // }
        // return true;

        vector<int> hash(26, 0);
        for(char c : s) {
            hash[c - 'a']++;
        }
        for(char c : t) {
            hash[c - 'a']--;
        }
        for(int num: hash) {
            if(num != 0) return false;
        }
        return true;
    }
};
