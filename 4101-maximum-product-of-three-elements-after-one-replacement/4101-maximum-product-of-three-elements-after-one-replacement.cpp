class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int first = 0;
        int second = 0;
        int i = 0;
        int n = nums.size();
        while(i<n){
            if(abs(nums[i])>first){
                second = first;
                first = abs(nums[i]);
                
            }
            else if(abs(nums[i])>second){
                second = abs(nums[i]);
            }
            i++;
        }
        long long ans = 1LL * first * second * 100000;
        return ans;

    }
};