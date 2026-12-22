class Solution {
public:
    int findMin(vector<int>& nums) {
        int minelem = INT_MAX;
        int size = nums.size();
        int low = 0, high = size-1;
        while(low <= high){
            int mid = (low + high)/2;
            if(nums[low] <= nums[mid]){
                minelem = min(minelem, nums[low]);
                low = mid+1;
            }
            else{
                minelem = min(minelem, nums[mid]);
                high = mid-1;
            }
        }

        return minelem;
    }
};