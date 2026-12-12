class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int size = score.size();
        vector<int> vec = score;

        sort(vec.begin(), vec.end(), greater<int>());
        unordered_map<int, int> mpp;
        for(int i = 0; i<size; i++){
            mpp[vec[i]] = i+1;
        }

        vector<string> vec2(size);
        for(int i = 0; i<size; i++){
            int num = mpp[score[i]];
            if(num == 1){
                vec2[i] = "Gold Medal";
            }
            else if(num == 2){
                vec2[i] = "Silver Medal";
            }
            else if(num == 3){
                vec2[i] = "Bronze Medal";
            }
            else{
                vec2[i] = to_string(num);
            }
        }

        return vec2;
    }
};