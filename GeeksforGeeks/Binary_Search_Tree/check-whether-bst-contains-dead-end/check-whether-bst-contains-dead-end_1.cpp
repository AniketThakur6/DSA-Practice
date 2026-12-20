/* Tree Node structure
class Node
{
    int data;
    struct Node *left;
    struct Node *right;

    Node(int x){
        data = x;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    bool Dead(Node*root,int lower,int upper){
        if(!root)
        return 0;
        
        //leaf
        if(!root->left && !root->right)
        {
            if(root->data - lower == 1 && upper - root->data == 1)
            return 1;
            else 
            return 0;
        }
        
        return Dead(root->left,lower,root->data) || Dead(root->right,root->data,upper);
    }
  
    bool isDeadEnd(Node *root) {
        // Code here
        return Dead(root,0,100000);
    }
};