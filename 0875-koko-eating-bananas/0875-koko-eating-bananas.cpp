class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int size = piles.size();
        int maxnum = *max_element(piles.begin(), piles.end());
        cout << maxnum << endl;
        int low = 1, high = maxnum;
        int ans = -1;
        while(low <= high){
            int mid = low + (high - low)/2;
            double sum = 0;
            for(int i = 0; i<size; i++){
                sum += ceil(piles[i] * 1.0 / mid);
            }
            if(sum <= h){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }

        return ans;
    }
};