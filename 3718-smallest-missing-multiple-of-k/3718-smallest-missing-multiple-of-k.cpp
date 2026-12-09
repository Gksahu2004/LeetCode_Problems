class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        int size = nums.size();
        for(int i = 0; i<size; i++){
            if(nums[i] % k == 0){
                mpp[nums[i]/k]++;
            }
        }
        int i = 1;
        while(1){
            if(mpp[i] == 0){
                return k*i;
            }
            i++;
        }
    }
};