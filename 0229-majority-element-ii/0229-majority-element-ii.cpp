class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt1 = 0, cnt2 = 0;
        int num1 = INT_MIN, num2 = INT_MIN;
        int size = nums.size();
        for(int i = 0; i<size; i++){
            if(cnt1 == 0 && nums[i] != num2){
                num1 = nums[i];
                cnt1 = 1;
            }
            else if(cnt2 == 0 && nums[i] != num1){
                num2 = nums[i];
                cnt2 = 1;
            }
            else if(nums[i] == num1){
                cnt1++;
            }
            else if(nums[i] == num2){
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }

        int n1 = 0, n2 = 0;
        for(int i = 0; i<size; i++){
            if(nums[i] == num1){
                n1++;
            }
            else if(nums[i] == num2){
                n2++;
            }
        }

        vector<int> vec;
        if(n1 > size/3){
            vec.push_back(num1);
        }
        if(n2 > size/3){
            vec.push_back(num2);
        }

        return vec;
    }
};