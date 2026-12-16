class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        // unordered_map<int, int> mpp;
        // int size1 = nums1.size();
        // int size2 = nums2.size();
        // for(int i = 0; i<size1; i++){
        //     mpp[nums1[i]]++;
        // }
        // unordered_map<int,int> mpp2;
        // for(int i = 0; i<size2; i++){
        //     mpp2[nums2[i]]++;
        // }

        // vector<int> vec;
        // for(auto it : mpp){
        //     if(mpp2[it.first] != 0){
        //         int n = min(mpp2[it.first], it.second);
        //         for(int i = 0; i<n; i++){
        //             vec.push_back(it.first);
        //         }
        //     }
        // }
        // return vec;




        // SECOND APPROACH BY USING ONLY ONE UNORDERED_MAP
        vector<int> vec;
        unordered_map<int, int> mpp;
        int size1 = nums1.size();
        int size2 = nums2.size();
        for(int i = 0; i<size1; i++){
            mpp[nums1[i]]++;
        }
        
        for(int i = 0; i<size2; i++){
            if(mpp[nums2[i]] != 0){
                mpp[nums2[i]]--;
                vec.push_back(nums2[i]);
            }
        }
        
        return vec;
    }
};