class Solution {
public:
    int balancedStringSplit(string s) {
        int count = 0;
        int size = s.size();
        char ch = s[0];
        int sum = 0;
        for(int i = 0; i<size; i++){
            if(s[i] == ch){
                sum++;
            }
            else{
                sum--;
            }

            if(sum == 0){
                count++;
            }
        }

        return count;

    }
};