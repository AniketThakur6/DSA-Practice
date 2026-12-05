/* Structure of binary tree node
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
  
    int heights(Node*root,bool &valid){
        if(!root)
        return 0;
        
        if(!valid)
        return 0;
        
        int l = heights(root->left,valid);
        int r = heights(root->right,valid);
        
        if(abs(l-r)>1)
        valid=0;
        
        return (1+max(l,r));
    }
  
    bool isBalanced(Node* root) {
        // code here
        bool valid = 1;
        
        heights(root,valid);
        
        return valid;
    }
};