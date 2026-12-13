class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mpp;
        int size = bulbs.size();
        for(int i = 0; i<size; i++){
            mpp[bulbs[i]]++;
        }
        vector<int> vec;
        for(auto it : mpp){
            if(it.second % 2 != 0){
                vec.push_back(it.first);
            }
        }
        sort(vec.begin(), vec.end());
        return vec;
    }
};