class Solution {
public:
    string repeatLimitedString(string s, int repeatLimit) {
        vector<int> freq(26,0);
        for(char &ch : s){
            freq[ch-'a']++;
        }
        string ans;
        int i = 25;
        while(i>=0){
            if(freq[i]==0){
                i--;
                continue;
            }
            char ch = 'a' + i;
            int count = min(repeatLimit, freq[i]);
            freq[i] -= count;
            ans.append(count,ch);
            if(freq[i]> 0){
                int j = i-1;
            while(j >= 0 && freq[j]==0){
                j--;
                }
                if(j<0){
                        break;
                    }
                ans.push_back(j + 'a');
                freq[j]--;
            }
        }

        return ans;
    }
};