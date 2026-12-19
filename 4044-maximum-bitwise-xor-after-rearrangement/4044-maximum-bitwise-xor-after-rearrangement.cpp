class Solution {
public:
    string maximumXor(string s, string t) {
        int ZeroCount = 0;
        int OneCount = 0;
        for(const auto& x : t){
            if(x=='1'){
                OneCount++;
            }
            else {
                ZeroCount++;
            }
        }
        int n = s.size();
        string ans;
        for(int i=0;i<n;i++){
            if(s[i]=='1' && ZeroCount > 0 && OneCount > 0){
                ans += '1';
                ZeroCount--;
            }
            else if(s[i]=='0' && OneCount > 0 && ZeroCount > 0){
                ans += '1';
                OneCount--;
            }
            else{
            if(ZeroCount <= 0){
                if(s[i]=='0'){
                    ans += '1';
                }
                else{
                    ans += '0';
                }
            }
            else if(OneCount <= 0){
                if(s[i]=='0'){
                    ans += '0';
                }
                else{
                    ans += '1';
                }
            }
            }
        }
        return ans;
    }
};