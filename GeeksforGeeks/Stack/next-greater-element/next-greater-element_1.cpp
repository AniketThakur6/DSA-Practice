class Solution {
  public:
    vector<int> nextGreater(vector<int> &arr) {
        // code here
        vector<int> ans(arr.size(),-1);
        stack<int> st;
        
        int round = 1;
        for(int i=0;i<arr.size() * 2;i++){
            
            int idx = i%arr.size();
            
            while(!st.empty() && arr[st.top()] < arr[idx]){
                ans[st.top()] = arr[idx];
                st.pop();
            }
            
            if(i < arr.size())
            st.push(idx);
        }
        
        return ans;
    }
};