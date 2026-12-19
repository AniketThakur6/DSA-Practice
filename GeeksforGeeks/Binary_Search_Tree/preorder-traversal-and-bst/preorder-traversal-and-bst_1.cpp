class Solution {
  public:
  
    void BST(vector<int> &arr,int &index,int lower,int upper){
        if(index == arr.size() || arr[index]<lower || arr[index]>upper)
        return;
        
        int value  = arr[index++];
        
        BST(arr,index,lower,value);
        BST(arr,index,value,upper);
    }
  
    bool canRepresentBST(vector<int> &arr) {
        // code here
        int index = 0;
        
        BST(arr,index,INT_MIN,INT_MAX);
        
        return index == arr.size();
    }
};