class Solution {
public:
    int minPartitions(string n) {
        int size = n.size();
        char ch = n[size-1];
        for(int i = size-2; i>=0; i--){
            if(n[i] > ch){
                ch = n[i];
            }
        }

        return ch-'0';
    }
};