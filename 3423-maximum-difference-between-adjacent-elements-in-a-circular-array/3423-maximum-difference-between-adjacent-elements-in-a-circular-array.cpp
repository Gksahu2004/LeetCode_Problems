class Solution {
public:
    int maxAdjacentDistance(vector<int>& nums) {
        int maxabsdiff = 0;
        int size = nums.size();
        for(int i = 0; i<size-1; i++){
            maxabsdiff = max(maxabsdiff, abs(nums[i] - nums[i+1]));
        }
        maxabsdiff = max(maxabsdiff, abs(nums[size-1] - nums[0]));

        return maxabsdiff;
    }
};