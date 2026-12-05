class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (char c : s) 
        {
            if (!st.empty() && (abs(st.top() - c) == 1 || abs(st.top() - c) == 25))
                st.pop();
            else
                st.push(c);
        }
        string ans;
        while (!st.empty()) 
        {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};