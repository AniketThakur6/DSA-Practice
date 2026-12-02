class Solution {
  public:
    vector<int> maxOfMins(vector<int>& arr) {
        //  code here
        int n =arr.size();
        stack<int> st;
        vector<int> ans(n,0);
        
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()] > arr[i]){
                int index = st.top();
                st.pop();
                
                if(st.empty()){ // i is window size here
                    ans[i-1] = max(ans[i-1],arr[index]);    
                }
                else{
                    int range = i-st.top()-1;
                    ans[range-1]=max(ans[range-1],arr[index]);
                }
            }
            st.push(i);
        }
        
        while(!st.empty()){
            int index = st.top();
            st.pop();
            
            if(st.empty()){
                ans[n-1]=max(ans[n-1],arr[index]);
            }
            else{
                int range = n-st.top()-1;
                ans[range-1]=max(ans[range-1],arr[index]);
            }
        }
        
        for(int i=n-2;i>=0;i--)
        ans[i] = max(ans[i],ans[i+1]);
        
        
        return ans;
    }
};