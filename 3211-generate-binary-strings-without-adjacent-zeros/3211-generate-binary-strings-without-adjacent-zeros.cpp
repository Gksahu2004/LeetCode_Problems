class Solution {
public:
    vector<string> validStrings(int n) {
        vector<string> vec;
        for(int i = 0; i<=n; i++){
            string str(i, '0');
            string str2(n-i, '1');
            str += str2;
            str2 = str;
            // cout << str << endl;
            // next_permutation(str2.begin(), str2.end());
            do{
                // cout << str2 << endl;
                if(str2.find("00") == string::npos){
                    vec.push_back(str2);
                }
                next_permutation(str2.begin(), str2.end());
            }while(str2 != str);
        }

        return vec;
    }
};