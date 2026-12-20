/* Structure of BST Node
class Node {
public:
    int data;
    Node *left;
    Node *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
  
    void find(Node*root,vector<int>&ans,int n1,int n2){
        if(!root)
        return;
        
        if(root->data > n1 && root->data > n2)
        return find(root->left,ans,n1,n2);
        
        else if(root->data < n1 && root->data < n2)
        return find(root->right,ans,n1,n2);
        
        else{
            find(root->left,ans,n1,n2);
            ans.push_back(root->data);
            find(root->right,ans,n1,n2);
        }
    }
  
    vector<int> nodesInRange(Node *root, int low, int high) {
        // code here
        vector<int> ans;
        find(root,ans,low,high);
        return ans;
    }
};