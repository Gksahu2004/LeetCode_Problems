class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> vec;
        int size = nums.size();

        auto it1 = lower_bound(nums.begin(), nums.end(), target);
        int i = it1 - nums.begin();
        if(i < size && nums[i] == target){
            vec.push_back(i);
        }
        else{
            vec.push_back(-1);
        }

        auto it2 = upper_bound(nums.begin(), nums.end(), target);
        int j = it2 - nums.begin();
        if(j > 0 && nums[j-1] == target){
            vec.push_back(j-1);
        }
        else{
            vec.push_back(-1);
        }

        return vec;
    }
};