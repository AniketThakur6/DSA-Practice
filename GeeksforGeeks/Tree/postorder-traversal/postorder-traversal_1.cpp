/* Structure of Binary Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
  
    void post(Node*root,vector<int>&ans){
        
        if(root==nullptr)
        return;
        
        //left
        post(root->left,ans);
        
        //right
        post(root->right,ans);
        
        //node
        ans.push_back(root->data);
    }
  
    vector<int> postOrder(Node* root) {
        // code here
        vector<int> ans;
        
        post(root,ans);
        
        return ans;
    }
};