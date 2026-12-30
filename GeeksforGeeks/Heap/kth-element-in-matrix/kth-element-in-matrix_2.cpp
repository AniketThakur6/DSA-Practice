class Solution {
  public:
    int kthSmallest(vector<vector<int>> &mat, int k) {
        // code here
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> p;
        
        p.push(make_pair(mat[0][0],make_pair(0,0)));
        
        int ans,i,j;
        pair<int,pair<int,int>> elem;
        
        while(k--){
            elem = p.top();
            p.pop();
            
            int n = mat.size() ;
            
            ans = elem.first;
            i = elem.second.first;
            j = elem.second.second;
            
            if(i+1< n && mat[i+1][j] != -1){
                p.push(make_pair(mat[i+1][j],make_pair(i+1,j)));
                
                mat[i+1][j] = -1;
            }
            
            if(j+1 < n && mat[i][j+1] != -1){
            p.push(make_pair(mat[i][j+1],make_pair(i,j+1)));
            
            mat[i][j+1] = -1;    
            }
                
        }
        
        return ans;
    }
};
