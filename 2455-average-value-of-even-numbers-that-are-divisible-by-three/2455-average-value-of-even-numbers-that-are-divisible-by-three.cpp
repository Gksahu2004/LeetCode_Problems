class Solution {
public:
    int averageValue(vector<int>& nums) {
        int count = 0;
        int sum = 0;
        int size = nums.size();
        for(int i = 0; i<size; i++){
            if(nums[i] % 6 == 0){
                count++;
                sum += nums[i];
            }
        }
        if(count == 0) return 0;
        return sum/count;
    }
};