class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int pos = 0, neg = 0;
        int size = nums.size();
        for(int i = 0; i<size; i++){
            if(nums[i] > 0){
                pos++;  
            }
            else if(nums[i] < 0){
                neg++;
            }
        }
        return (pos>neg)?pos:neg;
    }
};