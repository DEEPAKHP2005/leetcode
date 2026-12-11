class Solution {
public:
    vector<long long> unmarkedSumArray(vector<int>& nums, vector<vector<int>>& queries) {
        vector<long long> ans;
        priority_queue<pair<int,int>,
               vector<pair<int,int>>,
               greater<pair<int,int>>> pq;
        long long sum = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            pq.push({nums[i],i});
            sum += nums[i];
        }
        int m = queries.size();
        unordered_set<int> st;
        for(int i=0;i<m;i++){
            int x = nums[queries[i][0]];
            if(st.count(queries[i][0])==0){
            sum -= x;
            }
            st.insert(queries[i][0]);
            int y = queries[i][1];
            while(y > 0 && !pq.empty()){
                int e = pq.top().first;
                int i = pq.top().second;
                pq.pop();
                if(st.count(i)==0){
                    sum -= e;
                    st.insert(i);
                    y--;
                }
            }
            ans.push_back(sum);
        }
        return ans; 
    }
};