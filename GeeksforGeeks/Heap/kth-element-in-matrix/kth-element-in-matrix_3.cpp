class Solution {
  public:
    int kthSmallest(vector<vector<int>> &mat, int k) {
        // code here
        int n = mat.size();
        
        int start = mat[0][0];
        int end = mat[n-1][n-1];
        
        int ans,count=0;
        
        while(start<=end){
            int mid = start+(end-start)/2;
            
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(mat[i][j] <= mid)
                    count++;
                }
            }
            
            if(count < k)
            start = mid+1;
            else{
                ans=mid;
                end=mid-1;
            }
            
            count = 0;
        }
        
        return ans;
    }
};
