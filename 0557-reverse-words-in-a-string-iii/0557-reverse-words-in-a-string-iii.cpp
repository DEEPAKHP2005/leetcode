class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        string ans = "";
        string sub = "";
        for(int i=0;i<n;i++){
            sub += s[i];
            if(s[i]==' '){
                reverse(sub.begin(), sub.end());
                ans.append(sub);
                sub = "";
            }
        }
        ans += " ";
        reverse(sub.begin(), sub.end());
        ans.append(sub);
        ans.erase(0, 1);
        return ans;
    }
};