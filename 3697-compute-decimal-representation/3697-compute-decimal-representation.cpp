class Solution {
public:
    vector<int> decimalRepresentation(int n) {
        int i = 1;
        vector<int> vec;
        while(n>0){
            int ld = n % 10;
            if(ld == 0){
                n/=10;
                i *= 10;
                continue;
            }
            ld*=i;
            vec.insert(vec.begin(), ld);
            n/=10;
            if(n <= 0) break;
            i *= 10;
        }

        return vec;
    }
};