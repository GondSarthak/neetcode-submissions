class Solution {
   public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> res;
        // for(int i = 0; i + k <= nums.size(); i++) {
        //     int windowMax = nums[i];
        //     for(int j = i; j < i + k; j++) {
        //         if(nums[j] > windowMax) windowMax = nums[j];
        //     }
        //     res.push_back(windowMax);
        // }

        // priority_queue<pair<int, int>> pq;
        // for(int i = 0; i < k; i++) {
        //     pq.push({nums[i], i});
        // }
        // res.push_back(pq.top().first);
        // for(int i = k; i < nums.size(); i++) {
        //     pq.push({nums[i], i});
        //     while(pq.top().second < i - k + 1) {
        //         pq.pop();
        //     }
        //     res.push_back(pq.top().first);
        // }

        deque<int> dq;
        for (int i = 0; i < nums.size(); i++) {
            if (!dq.empty() && dq.front() <= i - k) {
                dq.pop_front();
            }
            while (!dq.empty() && nums[dq.back()] <= nums[i]) {
                dq.pop_back();
            }
            dq.push_back(i);
            if (i >= k - 1) {
                res.push_back(nums[dq.front()]);
            }
        }

        return res;
    }
};
