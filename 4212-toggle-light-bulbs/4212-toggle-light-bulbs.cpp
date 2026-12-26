class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> arr(101, 0);
        for(auto x : bulbs){
            arr[x]++;
        }
        vector<int> ans;
        for(int i=0;i<101;i++){
            if(arr[i]%2!=0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};