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
  
    void inOrd(Node* root,vector<int> &ans){
        if(root==nullptr)
        return;
        
        //left
        inOrd(root->left,ans);
        
        //node
        ans.push_back(root->data);
        
        //right
        inOrd(root->right,ans);
    }
  
    vector<int> inOrder(Node* root) {
        // code here
        vector<int> ans;
        inOrd(root,ans);
        
        return ans;
    }
};