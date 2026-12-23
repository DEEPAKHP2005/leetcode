class Solution {
public:
    int minDeletion(string s, int k) {
         int cnt[26] = {0};

        for (char c : s) {
            cnt[c - 'a']++;
        }

        sort(cnt, cnt + 26);

        int ans = 0;

        for (int i = 0; i < 26 - k; i++) {
            ans += cnt[i];
        }

        return ans;
    }
};