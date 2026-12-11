class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int size = nums.size();
        int ans = 0;
        for(int i = size-1; i>=size-k; i--){
            ans += nums[i];
        }
        for(int i = 0; i<k; i++){
            ans -= nums[i];
        }

        return ans;
    }
};