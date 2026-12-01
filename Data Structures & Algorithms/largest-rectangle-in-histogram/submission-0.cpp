class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector <int> L(n, 0), R(n, 0);

        //L[i], the index of the first bar to the left of i-th bar that is smaller than i-th bar

        stack <int> st;
        for (int i = 0; i < n; ++i) {
            int bar = heights[i];
            while (st.size() && heights[st.top()] >= bar) {
                st.pop();
            }
            
            L[i] = (st.size()) ? st.top() : -1;
            st.push(i);
        } 
        
        while (st.size()) {
            st.pop();
        }

        for (int i = n - 1; i >= 0; i--) {
            int bar = heights[i];
            while (st.size() && heights[st.top()] >= bar) {
                st.pop();
            }
            R[i] = (st.size()) ? st.top() : n;
            st.push(i);
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {
            // (L[i] + 1) ... (R[i] - 1)
            int len = R[i] - L[i] - 1;
            int minHeight = heights[i];

            ans = max(ans, len * minHeight);
        }

        return ans;
    }
};
