class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        vector<int> ans;
        int prev = -10000;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] == c) {
                prev = i;
            }
            ans.push_back(i - prev);
        }

        prev = 10000;

        for (int i = s.length() - 1; i >= 0; i--) {
            if (s[i] == c) {
                prev = i;
            }

            ans[i] = min(ans[i], prev - i);
        }

        return ans;
    }
};