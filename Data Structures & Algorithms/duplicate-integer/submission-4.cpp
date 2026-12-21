class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        // for(int i = 0; i < nums.size(); i++) {
        //     for(int j = i + 1; j < nums.size(); j++) {
        //         if(nums[j] == nums[i]) return true;
        //     }
        // }
        // return false;

        // unordered_map<int, int> mpp;
        // for (int num : nums) {
        //     mpp[num]++;
        // }
        // for (auto& [key, value] : mpp) {
        //     if (value > 1) return true;
        // }
        // return false;

        unordered_set<int> st;
        for(int num: nums) {
            if(st.contains(num)) return true;
            st.insert(num);
        }
        return false;
    }
};