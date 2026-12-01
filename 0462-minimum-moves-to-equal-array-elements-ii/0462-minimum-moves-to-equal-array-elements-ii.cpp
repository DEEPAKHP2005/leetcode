class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        // if(n==1){
        //     return 0; 
        // }
        // if(n==2){
        //     return nums[1]-nums[0];
        // }
        int target1 = nums[n/2];
        // int target2 = nums[n/2 + 1];
        long long sum1 = 0;
        // long long sum2 = 0;
        for(int i : nums){
            sum1 += abs(i-target1);
            // sum2 += abs(i-target2);
        }
        // return sum1 < sum2 ? sum1 : sum2;
        return sum1;
    }
};