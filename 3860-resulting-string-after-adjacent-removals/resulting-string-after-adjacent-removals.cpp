class Solution {
public:
    string resultingString(string s) {
        string st = "";

        for(int i = 0; i < s.size(); i++) {
            if(!st.empty() && (abs(st.back() - s[i]) == 1 || (st.back() == 'a' && s[i] == 'z') ||(st.back() == 'z' && s[i] == 'a'))) {
                st.pop_back();
            }
            else {
                st.push_back(s[i]);
            }
        }

        return st;
    }
};