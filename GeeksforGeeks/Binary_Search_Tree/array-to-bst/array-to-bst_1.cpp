/*
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    
    Node* ArrayToBST(vector<int>&arr,int start,int end){
        if(start>end)
        return NULL;
        
        int mid = start+(end-start)/2;
        
        Node*root = new Node(arr[mid]);
        
        root->left = ArrayToBST(arr,start,mid-1);
        root->right = ArrayToBST(arr,mid+1,end);
        
        return root;
    }
  
    Node* sortedArrayToBST(vector<int>& arr) {
        // code here
        return ArrayToBST(arr,0,arr.size()-1);
    }
};