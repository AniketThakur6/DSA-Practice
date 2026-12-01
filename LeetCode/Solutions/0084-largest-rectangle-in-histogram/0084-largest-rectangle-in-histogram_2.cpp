class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int idx = 0;
        int ans = 0;
        stack<int> st;

        for(int i=0;i<n;i++){
            while(!st.empty() && heights[st.top()] > heights[i]){
                idx = st.top();
                st.pop();

                if(!st.empty())
                ans = max(ans,heights[idx]*(i-st.top()-1));
                else
                ans = max(ans,heights[idx]*i);
            }
            st.push(i);
        }

        while(!st.empty()){
            idx = st.top();
            st.pop();

            if(!st.empty())
            ans = max(ans,heights[idx]*(n-st.top()-1));
            else
            ans = max(ans,heights[idx]*n);
        }

        return ans;
    }
};