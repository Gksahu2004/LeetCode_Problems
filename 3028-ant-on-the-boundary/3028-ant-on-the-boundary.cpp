class Solution {
public:
    int returnToBoundaryCount(vector<int>& nums) {
        int count = 0;
        int size = nums.size();
        int num = 0;
        for(int i = 0; i<size; i++){
            num += nums[i];
            if(num == 0){
                count++;
            }
        }

        return count;
    }
};