class Solution {
public:
    int mySqrt(int x) {
        int ans;
        int low = 0, high = x;
        while(low <= high){
            int mid = (low + high)/2;
            if(double(mid) * mid <= x){
                ans = mid;
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }

        return ans;
    }
};