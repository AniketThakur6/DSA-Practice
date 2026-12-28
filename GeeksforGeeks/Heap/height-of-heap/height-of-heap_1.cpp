class Solution {
  public:
    int heapHeight(vector<int>& arr) {
        // code here
        
        int n = arr.size();
        
        int height = 0;
        
        while(n>1){
            height++;
            n/=2;
        }
        
        return height;
    }
};