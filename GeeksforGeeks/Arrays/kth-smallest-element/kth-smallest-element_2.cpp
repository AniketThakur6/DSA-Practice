class Solution {
  public:
    int kthSmallest(vector<int> &arr, int k) {
        // code here
        
        priority_queue<int,vector<int>,greater<int>> p;
        
        for(int i=0;i<arr.size();i++)
        p.push(arr[i]);
        
        while(--k)
        p.pop();
        
        return p.top();
    }
};