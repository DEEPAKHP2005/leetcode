class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int sum = requests[0];
        int m = requests.size();
        for(int i=1;i<m;i++){
            sum += abs(requests[i]-requests[i-1]);
        }
        return sum;
    }
};