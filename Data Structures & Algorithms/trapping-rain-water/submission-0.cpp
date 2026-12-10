class Solution {
   public:
    int trap(vector<int>& height) {
        // int totalWater = 0;
        // for(int i = 0; i < height.size(); i++) {
        //     if(i == 0 || i == height.size() - 1) continue;
        //     int maxLeft = 0;
        //     int maxRight = 0;
        //     for(int j = 0; j <= i; j++) {
        //         if(height[j] > maxLeft) maxLeft = height[j];
        //     }
        //     for(int k = i; k <= height.size() - 1; k++) {
        //         if(height[k] > maxRight) maxRight = height[k];
        //     }

        //     int waterLevel = min(maxLeft, maxRight);
        //     int waterAtCurrentIndex = waterLevel - height[i];

        //     if (waterAtCurrentIndex > 0) totalWater += waterAtCurrentIndex;
        // }

        // return totalWater;

        // int totalWater = 0;
        // int maxLeft = 0;
        // int maxRight = 0;
        // vector<int> leftMax(height.size(), 0);
        // vector<int> rightMax(height.size(), 0);
        // for(int i = 0; i <= height.size() - 1; i++) {
        //     leftMax[i] = max(maxLeft, height[i]);
        //     if(maxLeft < height[i]) maxLeft = height[i];
        // }
        // for(int i = height.size() - 1; i >= 0; i--) {
        //     rightMax[i] = max(maxRight, height[i]);
        //     if(maxRight < height[i]) maxRight = height[i];
        // }
        // for(int i = 1; i < height.size() - 1; i++) {
        //     int waterLevel = min(leftMax[i], rightMax[i]);
        //     int waterAtCurrentIndex = waterLevel - height[i];

        //     if (waterAtCurrentIndex > 0) totalWater += waterAtCurrentIndex;
        // }

        // return totalWater;

        int totalWater = 0;
        int left = 0;
        int right = height.size() - 1;
        int leftMax = 0;
        int rightMax = 0;

        while (left <= right) {
            if (leftMax <= rightMax) {
                leftMax = max(leftMax, height[left]);
                int waterLevel = min(leftMax, rightMax);
                int waterAtCurrentIndex = waterLevel - height[left];
                if (waterAtCurrentIndex > 0) totalWater += waterAtCurrentIndex;
                left++;
            } else if(rightMax < leftMax) {
                rightMax = max(rightMax, height[right]);
                int waterLevel = min(leftMax, rightMax);
                int waterAtCurrentIndex = waterLevel - height[right];
                if (waterAtCurrentIndex > 0) totalWater += waterAtCurrentIndex;
                right--;
            }
        }
        return totalWater;
    }
};
