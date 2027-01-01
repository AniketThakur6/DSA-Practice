class Solution {
  public:
    int findSubarray(vector<int> &arr) {
        // code here
        unordered_map<int,int> m;
        
        m[0] = 1;
        
        int total = 0, prefixSum = 0;
        
        for(int i=0;i<arr.size();i++){
            prefixSum+=arr[i];
            
            if(m.count(prefixSum)){
                total+= m[prefixSum];
                m[prefixSum]++;
            }
            else
            m[prefixSum]++;
            
        }
        
        return total;
    }
};