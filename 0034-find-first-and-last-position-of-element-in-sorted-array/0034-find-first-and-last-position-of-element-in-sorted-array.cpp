class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // // USING STL
        // vector<int> vec;
        // int size = nums.size();

        // auto it1 = lower_bound(nums.begin(), nums.end(), target);
        // int i = it1 - nums.begin();
        // if(i < size && nums[i] == target){
        //     vec.push_back(i);
        // }
        // else{
        //     vec.push_back(-1);
        // }

        // auto it2 = upper_bound(nums.begin(), nums.end(), target);
        // int j = it2 - nums.begin();
        // if(j > 0 && nums[j-1] == target){
        //     vec.push_back(j-1);
        // }
        // else{
        //     vec.push_back(-1);
        // }

        // return vec;



        
        // WITHOUT USING STL (USING BINARY SEARCH)
        vector<int> vec;
        int size = nums.size();

        int low = 0, high = size-1;
        int ans = -1;
        while(low <= high){
            int mid = (low + high)/2;
            if(nums[mid] >= target){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        if(ans != -1 && nums[ans] == target){
            vec.push_back(ans);
        }
        else{
            vec.push_back(-1);
        }

        
        low = 0;
        high = size-1;
        ans = -1;
        while(low <= high){
            int mid = (low + high)/2;
            if(nums[mid] <= target){
                ans = mid;
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        if(ans != -1 && nums[ans] == target){
            vec.push_back(ans);
        }
        else{
            vec.push_back(-1);
        }

        return vec;
    }
};