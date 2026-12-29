class Solution {
  public:
    int sumBetweenK1K2(vector<int>& arr, int k1, int k2) {
        // code here
        priority_queue<int> p;
        
        for(int i=0;i<k2-1;i++)
        p.push(arr[i]);
        
        for(int i=k2-1;i<arr.size();i++){
            if(arr[i] < p.top())
            {
                p.pop();
                p.push(arr[i]);
            }
        }
        
        priority_queue<int,vector<int>, greater<int>> p1;
        
        while(!p.empty()){
            p1.push(p.top());
            p.pop();
        }
        
        while(k1--)
        p1.pop();
        
        int sum = 0;
        while(!p1.empty()){
            sum+=p1.top();
            p1.pop();
        }
        
        return sum;
    }
};