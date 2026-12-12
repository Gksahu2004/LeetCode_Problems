class Solution {
public:
    vector<int> findPeaks(vector<int>& mountain) {
        vector<int> vec;
        int size = mountain.size();
        for(int i = 1; i<size-1; i++){
            if(mountain[i] > mountain[i-1] && mountain[i] > mountain[i+1]){
                vec.push_back(i);
            }
        }

        return vec;
    }
};