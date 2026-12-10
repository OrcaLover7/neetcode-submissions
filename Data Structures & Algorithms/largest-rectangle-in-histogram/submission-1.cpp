class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int ans = 0;

        stack<int> st;

        for(int i = 0; i <= n; i++){
            int curr = (i == n) ? 0 : heights[i];

            while(!st.empty() and heights[st.top()] > curr){
                int h = heights[st.top()];
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;
                int width = right - left - 1;

                ans = max(ans, width*h);
            }

            st.push(i);
        }

        return ans;
    }
};
