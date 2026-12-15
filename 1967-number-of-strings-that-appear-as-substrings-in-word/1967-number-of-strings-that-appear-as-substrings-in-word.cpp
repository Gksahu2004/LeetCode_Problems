class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        // int count = 0;
        // int n = patterns.size();
        // int w = word.size()-1;
        // for(int i = 0; i<n; i++){
        //     int m = patterns[i].size();
        //     if(m > w+1) continue;
        //     else{
        //         int j = 0, k = m-1;
        //         while(k <= w){
        //             string s = word.substr(j, k+1);
        //             if(s == patterns[i]){
        //                 cout<< s << endl;
        //                 count++;
        //                 break;
        //             }
        //             j++;
        //             k++;
        //         }
        //     }
        // }

        // return count;



        int size = word.size();
        int n = patterns.size();
        int count = 0;
        for(int i = 0; i<n; i++){
            int size2 = patterns[i].size();
            if(size2 > size) continue;
            else{
                int j = 0;
                while(j <= size-size2){
                    while(j <= size-size2 && word[j] != patterns[i][0]){
                        j++;
                    }
                    string str = word.substr(j, size2);
                    if(str == patterns[i]){
                        cout<< str << " ";
                        count++;
                        break;
                    }
                    j++;
                }
            }
        }

        return count;
    }
};