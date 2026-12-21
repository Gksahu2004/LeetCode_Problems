class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // // BRUTE FORCE SOLUTION
        // // IT WILL GIVE TLE FOR LARGE ARRAY
        // set<vector<int>> st1;
        // int size = nums.size();
        // for(int i = 0; i<size-2; i++){
        //     for(int j = i+1; j<size-1; j++){
        //         for(int k = j+1; k<size; k++){
        //             int sum = nums[i] + nums[j] + nums[k];
        //             if(sum == 0){
        //                 vector<int> temp = {nums[i], nums[j], nums[k]};
        //                 sort(temp.begin(), temp.end());
        //                 st1.insert(temp);
        //             }
        //         }
        //     }
        // }

        // vector<vector<int>> vec(st1.begin(), st1.end());
        // return vec;




        // // BETTER SOLUTION (USING HASH MAP)
        // // BUT IT IS GIVING TLE ERROR
        // set<vector<int>> st1;
        // int size = nums.size();
        // for(int i = 0; i<size-1; i++){
        //     unordered_set<int> st;
        //     for(int j = i+1; j<size; j++){
        //         int k = -(nums[i] + nums[j]);
        //         if(st.find(k) != st.end()){
        //             vector<int> temp = {nums[i], nums[j], k};
        //             sort(temp.begin(), temp.end());
        //             st1.insert(temp);
        //         }
        //         st.insert(nums[j]);
        //     }
        // }

        // vector<vector<int>> vec(st1.begin(), st1.end());
        // return vec;



        // OPTIMAL SOLUTION (USING TWO POINTERS APPROACH)
        int size = nums.size();
        vector<vector<int>> vec;
        sort(nums.begin(), nums.end());
        for(int i = 0; i<size-2; i++){
            if(i > 0 && nums[i] == nums[i-1]){
                continue;
            }
            int j = i+1, k = size-1;
            while(j < k){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum == 0){
                    vec.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                    while(j < k && nums[j] == nums[j-1]){
                        j++;
                    }
                    while(j < k && nums[k] == nums[k+1]){
                        k--;
                    }
                }
                else if(sum < 0){
                    j++;
                    while(j < k && nums[j] == nums[j-1]){
                        j++;
                    }
                }
                else{
                    k--;
                    while(j < k && nums[k] == nums[k+1]){
                        k--;
                    }
                }
            }
        }

        return vec;
    }
};