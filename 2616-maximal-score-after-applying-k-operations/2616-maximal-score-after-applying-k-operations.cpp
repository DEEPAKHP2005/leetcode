class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        long long score = 0;
        priority_queue<long long> pq;
        for(int i : nums){
            pq.push(i);
        }
        while(k){
            long long n = pq.top();
            pq.pop();
            score += n;
            // if(n % 3==0){
            //     pq.push(n/3);
            // }
            // else{
            //     pq.push(n/3 + 1);
            // }
            pq.push(ceil((double)n / 3));
            k--;
        }
        return score;
    }
};