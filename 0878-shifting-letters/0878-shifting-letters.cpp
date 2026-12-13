class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long sum = 0;
        int n = s.size();
        for(int i=n-1;i>=0;i--){
            sum = (sum + shifts[i])%26;
            int posi = s[i]-'a';
            s[i] = 'a' + (posi + sum)%26;
        }
        return s;
    }
};