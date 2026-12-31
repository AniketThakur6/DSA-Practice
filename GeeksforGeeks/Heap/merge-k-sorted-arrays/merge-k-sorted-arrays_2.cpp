class Solution {
  public:
    
    void merge(vector<int>& arr,int start,int mid,int end){
        vector<int> temp;
        
        int left = start,right = mid+1;
        
        while(left<= mid && right <= end){
            if(arr[left]<=arr[right]){
                temp.push_back(arr[left]);
                left++;
            }
            else{
                temp.push_back(arr[right]);
                right++;
            }
        }
        
        
        while(left<= mid){
            temp.push_back(arr[left]);
            left++;
        }
        
        while(right <= end){
            temp.push_back(arr[right]);
            right++;
        }
        
        for(int i=0;i<temp.size();i++)
        arr[start+i] = temp[i];
    }
  
    void mergeSort(vector<int> &arr,int start,int end,int portion,int size_array){
        if(portion < 2)
        return;
        
        int mid = start + (portion/2)*size_array-1;
        
        //left
        mergeSort(arr,start,mid,portion/2,size_array);
        
        mergeSort(arr,mid+1,end,portion-portion/2,size_array);
        
        merge(arr,start,mid,end);
    }
  
    vector<int> mergeArrays(vector<vector<int>> &mat) {
        // code here
        vector<int> ans;
        
        for(int i=0;i<mat.size();i++)
        for(int j=0;j< mat[i].size();j++)
        ans.push_back(mat[i][j]);
        
        int portion = mat.size();
        int size_array = mat[0].size();
        
        mergeSort(ans,0,ans.size()-1,portion,size_array);
        
        return ans;
    } 
};