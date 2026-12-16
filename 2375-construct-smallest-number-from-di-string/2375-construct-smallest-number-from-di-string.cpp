class Solution {
public:
    string smallestNumber(string pattern) {
        stack<int> stk;
        string str = "";
        int size = pattern.size();
        for(int i = 0; i<=size; i++){
            stk.push(i+1);

            if(i == size || pattern[i] == 'I'){
                while(!stk.empty()){
                    str += to_string(stk.top());
                    stk.pop();
                }
            }
        }

        return str;
    }
};