class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.size();
        string ans;
        int start = -1;
        for(int i=n-1;i>=0;i--){
            if((num[i]-'0')%2!=0){
                start = i;
                break;
            } 
        }
        for(int j=0;j<=start;j++){
            ans += (char)num[j];
        }
        return ans;
    }
};