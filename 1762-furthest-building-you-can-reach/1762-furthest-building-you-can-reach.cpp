class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) { 
      int n = heights.size();
      int sum = 0;
      priority_queue<int> pq;
      int last = 0;
      int count = 0;
      for(int i=0;i<n-1;i++){
        int height = heights[i+1]-heights[i];
        if(height > 0){
            sum += height;
            pq.push(height);
        }
         if(sum > bricks && ladders > 0){
            sum -= pq.top();
            pq.pop();
            ladders--;
         }
         if(sum <=bricks){
            count++;
         }
         else{
            break;
         }
      }
      return count;
    }
};