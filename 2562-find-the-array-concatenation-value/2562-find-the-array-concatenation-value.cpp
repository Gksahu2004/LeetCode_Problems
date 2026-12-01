class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        int i = 0, j = nums.size()-1;
        long long sum = 0;
        while(i <= j){
            if(i == j){
                sum += nums[i];
                break;
            } 
            sum += stoi(to_string(nums[i]) + to_string(nums[j]));
            i++;
            j--;
        }

        return sum;
    }
};