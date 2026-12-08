
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        if (p.size() > s.size()) return ans;

        vector<int> freq(26, 0);
        vector<int> window(26, 0);

        for (char ch : p) {
            freq[ch - 'a']++;
        }

        int k = p.size();

        for (int i = 0; i < s.size(); i++) {
            window[s[i] - 'a']++;

            if (i >= k) {
                window[s[i - k] - 'a']--;
            }

            if (window == freq) {
                ans.push_back(i - k + 1);
            }
        }

        return ans;
    }
};
