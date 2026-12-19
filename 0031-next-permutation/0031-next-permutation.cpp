class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // // USING STL OF CPP
        // next_permutation(nums.begin(), nums.end());



        // IMPLEMENTING THE STL FOR NEXT PERMUTATION
        int size = nums.size();
        int i;
        for(i = size-2; i>=0; i--){
            if(nums[i] < nums[i+1]){
                break;
            }
        }
        if(i == -1){
            reverse(nums.begin(), nums.end());
            return;
        }
        for(int j = size-1; j>i; j--){
            if(nums[j] > nums[i]){
                swap(nums[i], nums[j]);
                break;
            }
        }
        reverse(nums.begin()+i+1, nums.end());
    }
};