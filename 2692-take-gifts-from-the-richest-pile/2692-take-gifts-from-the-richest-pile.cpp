class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        long long sum = 0;
        priority_queue<int> pq;
        for(const auto &x : gifts){
            pq.push(x);
            sum += x;
        }
        while(k){
            int e = pq.top();
            pq.pop();
            sum -= e;
            int x = sqrt(e);
            sum += x;
            pq.push(x);
            k--;
        }
        return sum;
    }
};