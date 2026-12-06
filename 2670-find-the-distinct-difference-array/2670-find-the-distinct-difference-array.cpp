class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        int size = nums.size();
        vector<int> vec1(size);
        vector<int> vec2(size+1);
        int n = 0;
        unordered_set<int> st1;
        for(int i = 0; i<size; i++){
            st1.insert(nums[i]);
            if(st1.size()>n){
                n++;
            }
            vec1[i] = n;
        }
        n = 0;
        unordered_set<int> st2;
        for(int i = size-1; i>=0; i--){
            st2.insert(nums[i]);
            if(st2.size()>n){
                n++;
            }
            vec2[i] = n;
        }
        vec2[size] = 0;
        for(int i = 0; i<size; i++){
            vec1[i] -= vec2[i+1];
        }


        return vec1;
    }
};