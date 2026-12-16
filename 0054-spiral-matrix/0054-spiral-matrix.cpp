class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();
        vector<int> vec;

        int p = 0,q = col-1,r = 0,s = row-1;

        while(p <= q && r <= s){
            for(int i = p; i<= q; i++){
                vec.push_back(matrix[r][i]);
            }
            r++;
            if(r <= s){
                for(int i = r; i<= s; i++){
                    vec.push_back(matrix[i][q]);
                }
                q--;
            }
            else break;
            if(p<=q){
                for(int i = q; i>= p; i--){
                    vec.push_back(matrix[s][i]);
                }
                s--;
            }
            else break;
            if(r<=s){
                for(int i = s; i>= r; i--){
                    vec.push_back(matrix[i][p]);
                }
                p++;
            }
            else break;
        }

        return vec;

    }
};