class Solution {
public:
    int minSwaps(string s) {
       int n = s.size();
       int j = n-1;
       int i=0;
       int open = 0;
       int close = 0;
       int count = 0;
       while(i<j){
            if(s[i]=='['){
                open++;
            }
            if(s[i]==']'){
                close++;
            }
            if(s[j]==']'){
                j--;
            }
                if(close > open){
                    count++;
                    close--;
                    open++;
                }
            i++;
       }
       return count;

    }
};