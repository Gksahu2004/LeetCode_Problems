class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        
        // // APPROACH 1
        // int size = word.size();
        // int n = patterns.size();
        // int count = 0;
        // for(int i = 0; i<n; i++){
        //     int size2 = patterns[i].size();
        //     if(size2 > size) continue;
        //     else{
        //         int j = 0;
        //         while(j <= size-size2){
        //             while(j <= size-size2 && word[j] != patterns[i][0]){
        //                 j++;
        //             }
        //             string str = word.substr(j, size2);
        //             if(str == patterns[i]){
        //                 cout<< str << " ";
        //                 count++;
        //                 break;
        //             }
        //             j++;
        //         }
        //     }
        // }

        // return count;



        // APPRAOCH 2
        int count = 0;
        int size = patterns.size();
        for(int i = 0; i<size; i++){
            if(word.find(patterns[i]) != string::npos){
                count++;
            }
        }

        return count;
    }
};