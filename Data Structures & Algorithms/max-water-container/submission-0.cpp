class Solution {
   public:
    int maxArea(vector<int>& heights) {
        // int maxi = 0;
        // for(int i = 0; i < heights.size(); i++) {
        //     for(int j = i + 1; j < heights.size(); j++) {
        //         int width = j - i;
        //         int height = min(heights[i], heights[j]);
        //         int amount = width * height;
        //         maxi = max(maxi, amount);
        //     }
        // }
        // return maxi;

        int maxi = 0;
        int i = 0;
        int j = heights.size() - 1;

        while (j > i) {
            int width = j - i;
            int height = min(heights[i], heights[j]);
            int amount = width * height;
            maxi = max(maxi, amount);
            if (heights[i] < heights[j]) {
                i++;
            } else {
                j--;
            }
        }

        return maxi;
    }
};
