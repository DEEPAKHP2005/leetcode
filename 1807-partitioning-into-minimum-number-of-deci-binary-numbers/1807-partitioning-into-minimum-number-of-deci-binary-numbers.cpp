class Solution {
public:
    int minPartitions(string n) {
        int mx = INT_MIN;
        for(const auto & x : n){
            mx = max(mx, x-'0');
            if(mx == 9){
                break;
            }
        }
        return mx;
    }
};