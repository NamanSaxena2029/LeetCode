class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int n = heights.size(), maxA = 0;
        vector<int> pse(n), nse(n);
        for(int i = n-1 ; i >= 0 ; i--) {
            while(!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            if(st.empty()) {
                nse[i] = n;
            } else {
                nse[i] = st.top();
            }
            st.push(i);
        }
        while(!st.empty()) {
            st.pop();
        }
        for(int i = 0 ; i < n ; i++) {
            while(!st.empty() && heights[st.top()] >= heights[i]) {
                st.pop();
            }
            if(st.empty()) {
                pse[i] = -1;
            }
            else {
                pse[i] = st.top();
            }
            st.push(i);
        }
        for(int i = 0 ; i < n ; i++) {
            maxA = max(maxA, heights[i]*(nse[i]-pse[i]-1));
        }
        return maxA;
    }
};