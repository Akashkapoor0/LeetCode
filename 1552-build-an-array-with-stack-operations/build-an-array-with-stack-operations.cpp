class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        stack<int> st;
        vector<string> ans;

        int i = 1;
        int k = 0;
        while (i <= n && k < target.size()) {
            st.push(i);
            ans.push_back("Push");

            if (st.top() != target[k]) {
                st.pop();
                ans.push_back("Pop");
            } else {
                k++;
            }

            i++;
        }

        return ans;
    }
};