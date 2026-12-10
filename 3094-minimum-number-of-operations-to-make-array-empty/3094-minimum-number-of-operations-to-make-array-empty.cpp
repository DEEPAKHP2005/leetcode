class Solution {
public:
    int minOperations(vector<int>& nums) {
       unordered_map<int, int> freq;
       for(int i : nums){
            freq[i]++;
        }
       int n = freq.size();
       int count = 0;
       for(auto x : freq){
        if(x.second==1){
            return -1;
        }
        else{
            count += (x.second + 3 - 1) / 3;
        }
       }
   return count;
    
    }
};