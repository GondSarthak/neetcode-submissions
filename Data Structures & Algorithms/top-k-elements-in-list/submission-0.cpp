class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]]++;
        }

        // vector<pair<int, int>> freq;
        // for (auto it : mpp) {
        //     freq.push_back({it.first, it.second});
        // }
        // sort(freq.begin(), freq.end(),
        //      [](pair<int, int> a, pair<int, int> b) { return a.second > b.second; });

        // vector<int> ans;
        // for (int i = 0; i < k; i++) {
        //     ans.push_back(freq[i].first);
        // }
        // return ans;

        // priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        // for (auto it : mpp) {
        //     pq.push({it.second, it.first});
        //     if (pq.size() > k) pq.pop();
        // }
        // vector<int> ans;
        // while (!pq.empty()) {
        //     ans.push_back(pq.top().second);
        //     pq.pop();
        // }
        // return ans;

        vector<vector<int>> buckets(nums.size() + 1);

        for (auto it : mpp) {
            buckets[it.second].push_back(it.first);
        }

        vector<int> ans;

        for (int i = nums.size(); i >= 1; i--) {
            for (int num : buckets[i]) {
                ans.push_back(num);

                if (ans.size() == k) {
                    return ans;
                }
            }
        }

        return ans;
    }
};
