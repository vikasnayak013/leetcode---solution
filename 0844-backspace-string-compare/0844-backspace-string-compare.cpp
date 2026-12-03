class Solution {
public:
    string build(string s) {
        string st;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '#') {
                if (!st.empty()) {
                    st.pop_back();
                }
            }
            else {
                st.push_back(s[i]);
            }
        }

        return st;
    }

    bool backspaceCompare(string s, string t) {
        return build(s) == build(t);
    }
};