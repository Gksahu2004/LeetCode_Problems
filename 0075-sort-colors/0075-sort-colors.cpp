class Solution {
public:
    void sortColors(vector<int>& nums) {
        // // APPROACH 1
        // int zero = 0, one = 0, two = 0;
        // int size = nums.size();
        // for(int i = 0; i<size; i++){
        //     if(nums[i] == 1){
        //         one++;
        //     }
        //     else if(nums[i] == 2){
        //         two++;
        //     }
        //     else{
        //         zero++;
        //     }
        // }

        // int i;
        // for(i = 0; i<zero; i++){
        //     nums[i] = 0;
        // }
        // for( ; i<zero+one; i++){
        //     nums[i] = 1;
        // }
        // for( ; i<size; i++){
        //     nums[i] = 2;
        // }




        // OPTIMAL APPROACH
        int size = nums.size();
        int low = 0, mid = 0, high = size-1;
        while(mid<=high){
            if(nums[mid] == 0){
                swap(nums[mid], nums[low]);
                low++;
                mid++;
            }
            else if(nums[mid] == 1){
                mid++;
            }
            else{
                swap(nums[mid], nums[high]);
                high--;
            }
        }
        
    }
};