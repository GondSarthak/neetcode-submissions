class Solution {
   public:
    int search(vector<int>& nums, int target) {
        // for (int i = 0; i < nums.size(); i++) {
        //     if(nums[i] == target) return i;     
        // }

        int left = 0;
        int right = nums.size() - 1;

        while(left <= right) {
            int mid = left + (right - left) / 2;
            if(nums[mid] == target) return mid;
            if(nums[mid] > target) right = mid - 1;
            if(nums[mid] < target) left = mid + 1;
        }

        return -1;
    }
};
