class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        // sort(arr.begin(), arr.end());
        // vector<vector<int>> vec;
        // int diff = arr[1] - arr[0];
        // int size = arr.size();
        // vec.push_back({arr[0], arr[1]});
        // for(int i = 2; i<size; i++){
        //     if((arr[i] - arr[i-1]) == diff){
        //         vec.push_back({arr[i-1], arr[i]});
        //     }
        // }

        // return vec;

        unordered_map<int, vector<vector<int>>> mpp;
        int size = arr.size();
        int diff = 2000000;
        sort(arr.begin(), arr.end());
        for(int i = 0; i<size-1; i++){
            int d = arr[i+1] - arr[i];
            diff = min(d, diff);
            mpp[d].push_back({arr[i], arr[i+1]});
        }

        return mpp[diff];
    }
};