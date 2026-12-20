class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        int size = nums.size();
        for(int i = 0; i<size; i++){
            st.insert(nums[i]);
        }

        int maxcount = 0;
        for(auto it : st){
            if(st.find(it-1) == st.end()){
                int count = 1;
                int n = it+1;
                while(st.find(n) != st.end()){
                    count++;
                    n++;
                }
                maxcount = max(maxcount, count);
            }
        }

        return maxcount;
    }
};