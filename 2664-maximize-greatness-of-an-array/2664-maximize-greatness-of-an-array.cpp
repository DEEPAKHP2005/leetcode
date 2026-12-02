class Solution {
public:
    int maximizeGreatness(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int j = 0;
        int count = 0;
        for(int i=0;i<n;i++){
            if(nums[j]<nums[i]){
                j++;
                count++;
            }
        }
        return count;
    }
};