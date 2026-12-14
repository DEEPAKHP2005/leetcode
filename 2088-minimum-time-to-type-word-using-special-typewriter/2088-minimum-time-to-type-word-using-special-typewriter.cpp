class Solution {
public:
    int minTimeToType(string word) {
        int second = 0;
        int last = 0;
        int n = word.size();
        for(int i=0;i<n;i++){
            second++;
            int clockwise = abs((word[i]-'a') - last);
            int anticlockwise = (26 - abs((word[i]-'a') - last));
            last = word[i]-'a';
            second += min(clockwise, anticlockwise);
        }
        return second;
    }
};