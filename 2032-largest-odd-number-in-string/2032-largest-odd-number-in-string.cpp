class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.size();
        int i=0;
        int j = n-1;
        string ans;
        while(j>=0){
            if(num[j]%2!=0){
                break;
            }
            j--;
        }
        while(i<=j){
            ans += (char)num[i];
            i++;
        }
        return ans;
    }
};