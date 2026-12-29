class Solution {
  public:
    int sumBetweenK1K2(vector<int>& arr, int k1, int k2) {
        // code here
        priority_queue<int> p1;
        priority_queue<int> p2;
        
        for(int i=0;i<k1;i++)
        p1.push(arr[i]);
        
        for(int i=0;i<k2-1;i++)
        p2.push(arr[i]);
        
        for(int i=k1;i<arr.size();i++){
            if(arr[i]<p1.top()){
                p1.pop();
                p1.push(arr[i]);
            }
        }
        
        for(int i=k2-1;i<arr.size();i++){
            if(arr[i]<p2.top()){
                p2.pop();
                p2.push(arr[i]);
            }
        }
        
        int sum1=0,sum2=0;
        
        while(!p1.empty()){
            sum1+=p1.top();
            p1.pop();
        }
        
        while(!p2.empty()){
            sum2+=p2.top();
            p2.pop();
        }
        
        return sum2-sum1;
    }
};