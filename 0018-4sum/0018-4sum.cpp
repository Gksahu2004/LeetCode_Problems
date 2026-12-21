class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        // // BRUTE FORCE SOLUTION
        // // IT WILL GIVE TLE FOR LARGE ARRAY
        // set<vector<int>> st1;
        // int size = nums.size();
        // for(int i = 0; i<size-3; i++){
        //     for(int j = i+1; j<size-2; j++){
        //         for(int k = j+1; k<size-1; k++){
        //             for(int l = k+1; l<size; l++){
        //                 int sum = nums[i] + nums[j] + nums[k] + nums[l];
        //                 if(sum == target){
        //                     vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};
        //                     sort(temp.begin(), temp.end());
        //                     st1.insert(temp);
        //                 }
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
        // for(int i = 0; i<size-2; i++){
        //     for(int j = i+1; j<size-1; j++){
        //         unordered_set<int> st;
        //         for(int k = j+1; k<size; k++){
        //             int l = target-(nums[i] + nums[j] + nums[k]);
        //             if(st.find(l) != st.end()){
        //                 vector<int> temp = {nums[i], nums[j], nums[k], l};
        //                 sort(temp.begin(), temp.end());
        //                 st1.insert(temp);
        //             }
        //             st.insert(nums[k]);
        //         }
        //     }
        // }

        // vector<vector<int>> vec(st1.begin(), st1.end());
        // return vec;




        // OPTIMAL SOLUTION (USING TWO POINTERS APPROACH)
        int size = nums.size();
        vector<vector<int>> vec;
        sort(nums.begin(), nums.end());
        for(int i = 0; i<size-3; i++){
            if(i > 0 && nums[i] == nums[i-1]){
                continue;
            }
            for(int j = i+1; j<size-2; j++){
                if(j > i+1 && nums[j] == nums[j-1]){
                    continue;
                }
                int k = j+1, l = size-1;
                while(k < l){
                    long long sum = (long long)nums[i] + nums[j] + nums[k] + nums[l];
                    if(sum == target){
                        vec.push_back({nums[i], nums[j], nums[k], nums[l]});
                        k++;
                        l--;
                        while(k < l && nums[k] == nums[k-1]){
                            k++;
                        }
                        while(k < l && nums[l] == nums[l+1]){
                            l--;
                        }
                    }
                    else if(sum < target){
                        k++;
                        while(k < l && nums[k] == nums[k-1]){
                            k++;
                        }
                    }
                    else{
                        l--;
                        while(k < l && nums[l] == nums[l+1]){
                            l--;
                        }
                    }
                }
            } 
        }

        return vec;
    }
};