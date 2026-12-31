class Solution {
  public:
    vector<int> mergeArrays(vector<vector<int>> &mat) {
        // code here
        vector<pair<int,pair<int,int>>> temp;
        
        for(int i=0;i<mat.size();i++)
        temp.push_back(make_pair(mat[i][0],make_pair(i,0)));
        
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> p(temp.begin(),temp.end());
        
        pair<int,pair<int,int>> elem;
        int row ,col;
        
        vector<int> ans;
        
        while(!p.empty()){
            elem = p.top();
            p.pop();
            
            ans.push_back(elem.first);
            row = elem.second.first;
            col = elem.second.second;
            
            if(col+1 < mat[row].size())
            p.push(make_pair(mat[row][col+1],make_pair(row,col+1)));
        }
        
        return ans;
    }
};