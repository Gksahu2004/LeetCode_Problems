class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int size = nums.size();
        int low = 0, high = size-1;
        while(low <= high){
            int mid = (low + high)/2;
            if(nums[mid] == target){
                return true;
            }

            if(nums[low] == nums[mid] && nums[mid] == nums[high]){
                low++;
                high--;
                continue;
            }

            // identifying the sorted half
            if(nums[low] <= nums[mid]){  // left sorted
                if(nums[low] <= target && target <= nums[mid]){
                    high = mid-1;
                }
                else{
                    low = mid+1;
                }
            }
            else if(nums[mid] <= nums[high]){  // right sorted
                if(nums[mid] <= target && target <= nums[high]){
                    low = mid+1;
                }
                else{
                    high = mid-1;
                }  
            }
        }

        return false;
    }
};