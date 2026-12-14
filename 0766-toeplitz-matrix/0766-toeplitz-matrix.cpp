class Solution {
public:
    bool isToeplitzMatrix(vector<vector<int>>& matrix) {
        int r = matrix.size();
        int c = matrix[0].size();
        int j = 0;
        while(j < c-1){
            int i = 0;
            int val = matrix[i][j];
            int k = j;
            i++;
            k++;
            while(i < r && k < c){
                if(matrix[i][k] != val){
                    return false;
                }
                i++;
                k++;
            }
            j++;
        }

        int i = r-1;
        while(i > 0){
            int j = 0;
            int val = matrix[i][j];
            int k = i;
            k++;
            j++;
            while(k < r && j < c){
                if(matrix[k][j] != val){
                    return false;
                }
                k++;
                j++;
            }
            i--;
        }

        return true;
    }
};