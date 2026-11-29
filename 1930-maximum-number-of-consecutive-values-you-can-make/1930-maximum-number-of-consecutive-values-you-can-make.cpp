class Solution {
public:
    int getMaximumConsecutive(vector<int>& coins) {
        sort(coins.begin(), coins.end());
        int sum = 1;
        for(int coin : coins){
            if(sum < coin){
                return sum;
            }
           sum += coin;
        }
        return sum;
    }
};