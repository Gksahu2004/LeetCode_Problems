class Solution {
public:
    double average(vector<int>& salary) {
        sort(salary.begin(), salary.end());
        int size = salary.size();
        double sum = 0;
        for(int i = 1; i<size-1; i++){
            sum += salary[i];
        }
        return (sum/(size-2));
    }
};