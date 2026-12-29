class Solution {
  public:
    vector<int> kthLargest(vector<int>& arr, int k) {
        // code here
        priority_queue<int, vector<int>,greater<int>> p;
        vector<int> ans;
        
        for(int i=0;i<arr.size();i++){
            
            p.push(arr[i]);
            
            if(p.size() < k)
            ans.push_back(-1);
            else{
                if(p.size()>k)
                p.pop();
                
                ans.push_back(p.top());
            }
        }
        
        return ans;
    }
};