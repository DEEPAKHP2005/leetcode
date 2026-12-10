class Solution {
public:
    long long maximumHappinessSum(vector<int>& happiness, int k) {
        int n = happiness.size();
        sort(happiness.begin(), happiness.end());
        long long sum = 0;
        int m = 0;
        for(int i=n-1;i>=0;i--){
            if( k <= 0 || happiness[i]-m <= 0){
                break;
            }
            sum += happiness[i]-m;
            m++;
            k--;
        }
        return sum;
    }
};