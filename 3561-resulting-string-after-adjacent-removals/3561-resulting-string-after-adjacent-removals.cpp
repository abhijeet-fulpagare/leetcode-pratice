class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (char c : s) {
            if (!st.empty()) {
                char top = st.top();

                if (abs(top - c) == 1 || abs(top - c) == 25) {
                    st.pop();
                    continue;
                }
            }

            st.push(c);
        }

        string ans;

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};