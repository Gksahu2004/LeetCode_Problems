class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        // // BETTER SOLUTION
        // int row = matrix.size();
        // int col = matrix[0].size();
        // vector<int> rows(row, 0);
        // vector<int> cols(col, 0);
        // for(int i = 0; i<row; i++){
        //     for(int j = 0; j<col; j++){
        //         if(matrix[i][j] == 0){
        //             rows[i] = 1;
        //             cols[j] = 1;
        //         }
        //     }
        // }

        // for(int i = 0; i<row; i++){
        //     for(int j = 0; j<col; j++){
        //         if(rows[i] == 1 || cols[j] == 1){
        //             matrix[i][j] = 0;
        //         }
        //     }
        // }



        // OPTIMAL SOLUTION
        int row = matrix.size();
        int col = matrix[0].size();
        int zerozero = 1;
        for(int i = 0; i<row; i++){
            for(int j = 0; j<col; j++){
                if(matrix[i][j] == 0){
                    if(j == 0){
                        matrix[i][0] = 0;
                        zerozero = 0;
                    }
                    else{
                        matrix[i][0] = 0;
                        matrix[0][j] = 0;
                    }
                }
            }
        }

        for(int i = 1; i<row; i++){
            for(int j = 1; j<col; j++){
                if(matrix[i][0] == 0 || matrix[0][j] == 0){
                    matrix[i][j] = 0;
                }
            }
        }
        // do not do this
        // for(int j = 1; j<col; j++){
        //     if(matrix[0][0] == 0){
        //         matrix[0][j] = 0;
        //     }
        // }
        // instead do this
        if(matrix[0][0] == 0){
            for(int j = 1; j<col; j++){
                matrix[0][j] = 0;
            }
        }

        // similarly do not do this
        // for(int i = 0; i<row; i++){
        //     if(zerozero == 0){
        //         matrix[i][0] = 0;
        //     }
        // }
        // instead do this
        if(zerozero == 0){
            for(int i = 0; i<row; i++){
                matrix[i][0] = 0;
            }
        }
    }
};