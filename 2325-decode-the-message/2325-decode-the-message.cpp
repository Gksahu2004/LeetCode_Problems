class Solution {
public:
    string decodeMessage(string key, string message) {
        int size = key.size();
        unordered_set<char> st;
        unordered_map<char, int> mpp;
        int count = 0;
        int n = 0;
        for(int i = 0; i<size; i++){
            if(key[i] >= 97 && key[i] <= 122){
                st.insert(key[i]);
                if(st.size() > n){
                    mpp[key[i]] = count;
                    count++;
                    n = st.size();
                }
            }
        }

        int size2 = message.size();
        for(int i = 0; i<size2; i++){
            if(message[i] >= 97 && message[i] <= 122){
                message[i] = 'a' + mpp[message[i]];
            }
            else{
                continue;
            }
        }

        return message;
    }
};