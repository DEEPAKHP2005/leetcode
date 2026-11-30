class Solution {
public:
    int minRectanglesToCoverPoints(vector<vector<int>>& points, int w) {
        sort(points.begin(), points.end());
        int s = points[0][0];
        int n = points.size();
        int count = 1;
        for(int i=0;i<n;i++){
            if(points[i][0]-s > w){
                count++;
                s=points[i][0];
            }
        }
        return count;
    }
};