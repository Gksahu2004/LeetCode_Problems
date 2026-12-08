class Solution {
public:
    int sumOfGoodNumbers(vector<int>& nums, int k) {
        int size = nums.size();
        int sum = 0;
        for(int i = 0; i<size; i++){
            if(i-k >= 0){
                if(i+k < size){
                    if(nums[i] > nums[i-k] && nums[i] > nums[i+k]){
                        sum += nums[i];
                    }
                }
                else if(nums[i] > nums[i-k]){
                    sum += nums[i];
                }
            }
            else{
                if(i+k < size){
                    if(nums[i] > nums[i+k]){
                        sum += nums[i];
                    }
                }
                else{
                    sum += nums[i];
                }
            }
        }

        return sum;
    }
};