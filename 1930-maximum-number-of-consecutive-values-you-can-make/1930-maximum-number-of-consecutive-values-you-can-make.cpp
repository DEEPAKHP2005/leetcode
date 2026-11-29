class Solution {
public:
    int getMaximumConsecutive(vector<int>& coins) {
        sort(coins.begin(), coins.end());
        int n = coins.size();
        int sum = 1;
        for(int i=0;i<n;i++){
            if(sum < coins[i]){
                return sum;
            }
            else{
                sum += coins[i];
            }
        }
        return sum;
    }
};