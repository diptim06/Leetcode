class Solution {
public:
    vector<int> nextsmallest(vector<int>& h, int n) {
        vector<int> ans(n);
        stack<int> st;
        st.push(-1);
        for(int i = n-1; i >= 0; i--) {
            while(st.top() != -1 && h[st.top()] >= h[i]) {
                st.pop();
            }
            ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }

    vector<int> prevsmallest(vector<int>& h, int n) {
        vector<int> ans(n);
        stack<int> st;
        st.push(-1);
        for(int i = 0; i < n; i++) {
            while(st.top() != -1 && h[st.top()] >= h[i]) {
                st.pop();
            }
            ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }

    int largestRectangleArea(vector<int>& h) {
        int n = h.size();
        vector<int> next = nextsmallest(h, n);
        vector<int> prev = prevsmallest(h, n);
        int ans = 0;
        
        for(int i = 0; i < n; i++) {
            if(next[i] == -1) {
                next[i] = n;
            }
            int curr = h[i] * (next[i] - prev[i] - 1);
            ans = max(ans, curr);
        }
        return ans;
    }
};