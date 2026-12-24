class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int size = nums.size();
        if(size == 1 || nums[0] != nums[1]){
            return nums[0];
        }
        else if(nums[size-1] != nums[size-2]){
            return nums[size-1];
        }
        else{
            int low = 1, high = size-2;
            while(low <= high){
                int mid = (low + high)/2;
                if(nums[mid] == nums[mid-1]){
                    if((mid-1) % 2 == 0){
                        low = mid+1;
                    }
                    else{
                        high = mid-1;
                    }
                }
                else if(nums[mid] == nums[mid+1]){
                    if(mid % 2 == 0){
                        low = mid+2;
                    }
                    else{
                        high = mid-1;
                    }
                }
                else{
                    return nums[mid];
                }
            }
        }

        return -1;
    }
};