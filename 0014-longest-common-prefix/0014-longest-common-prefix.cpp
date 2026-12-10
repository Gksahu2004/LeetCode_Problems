class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int size = strs.size();
        string str = "";
        int j = 0;
        int firstsize = strs[0].size();
        while(1){
            if(j < firstsize){
                char ch = strs[0][j];
                int i = 1;
                for(; i<size; i++){
                    if(j < strs[i].size() && strs[i][j] == ch){
                        continue;
                    }
                    else{
                        return str;
                    }
                }
                if(i == size){
                    j++;
                    str += ch;
                }
            }
            else{
                break;
            }
        }

        return str;
    }
};