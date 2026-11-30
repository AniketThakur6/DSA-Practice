class Solution {
  public:
    stack<int> insertAtBottom(stack<int> &st, int x) {
        // code here
        stack<int> newSt;
        
        while(!st.empty()){
            newSt.push(st.top());
            st.pop();
        }
        
        st.push(x);
        
        while(!newSt.empty()){
            st.push(newSt.top());
            newSt.pop();
        }
        
        return st;
    }
};