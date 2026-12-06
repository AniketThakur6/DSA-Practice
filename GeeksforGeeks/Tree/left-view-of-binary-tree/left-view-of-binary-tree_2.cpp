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
  
    void lview(Node*root,int level,vector<int> &ans){
        if(!root)
        return;
        
        if(level == ans.size())
        ans.push_back(root->data);
        
        lview(root->left,level+1,ans);
        lview(root->right,level+1,ans);
    }
  
    vector<int> leftView(Node *root) {
        vector<int> ans;
        
        if(!root)
        return ans;
        
        lview(root,0,ans);
        
        return ans;
    } 
};