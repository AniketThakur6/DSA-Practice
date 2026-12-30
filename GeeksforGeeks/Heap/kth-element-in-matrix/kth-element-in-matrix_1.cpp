class Solution {
  public:
    int kthSmallest(vector<vector<int>> &mat, int k) {
        // code here
        vector<pair<int,pair<int,int>>> temp;
        
        for(int i=0;i<mat.size();i++)
        temp.push_back(make_pair(mat[i][0],make_pair(i,0)));
        
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> p(temp.begin() ,temp.end());
        
        int ans,i,j;
        pair<int,pair<int,int>> elem;
        
        while(k--){
            elem = p.top();
            p.pop();
            
            ans = elem.first;
            i = elem.second.first;
            j = elem.second.second;
            
            if(j+1 < mat[i].size())
            p.push(make_pair(mat[i][j+1],make_pair(i,j+1)));
        }
        
        return ans;
    }
};
