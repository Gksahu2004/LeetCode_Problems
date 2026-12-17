class Solution {
public:
    void sortColors(vector<int>& nums) {
        // APPROACH 1
        int zero = 0, one = 0, two = 0;
        int size = nums.size();
        for(int i = 0; i<size; i++){
            if(nums[i] == 1){
                one++;
            }
            else if(nums[i] == 2){
                two++;
            }
            else{
                zero++;
            }
        }

        int i;
        for(i = 0; i<zero; i++){
            nums[i] = 0;
        }
        for( ; i<zero+one; i++){
            nums[i] = 1;
        }
        for( ; i<size; i++){
            nums[i] = 2;
        }
    }
};