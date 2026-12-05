/* Structure of Tree Node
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
};*/

class Solution {
  public:
  
    void pre(vector<int> &ans,Node*root){
        
        if(root==nullptr)
        return;
        
        //node
        ans.push_back(root->data);
        
        //left
        pre(ans,root->left);
        
        //right
        pre(ans,root->right);
    }
    
    vector<int> preOrder(Node* root) {
        // code here
        vector<int> ans;
        pre(ans,root);
        
        return ans;
    }
};