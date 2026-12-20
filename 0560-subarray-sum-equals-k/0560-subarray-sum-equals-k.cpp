class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int size = nums.size();
        unordered_map<int, int> mpp;
        mpp[0] = 1;
        int count = 0;
        int sum = 0;
        for(int i = 0; i<size; i++){
            sum += nums[i];
            int remsum = sum - k;
            // NO NEED TO CHECK THE CONDITION, IF THERE IS NO REMSUM THE MAP VALUE IS AUTOMATICALLY ZERO
            // if(mpp.find(remsum) != mpp.end()){
            //     count += mpp[remsum];
            // }
            count += mpp[remsum];
            mpp[sum]++;
        }

        return count;
    }
};