/*
class Node {
   public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    int count(Node* root){
        if(!root)
        return 0;
        
        return 1+count(root->left)+count(root->right);
    }
  
    bool CBT(Node* root,int index,int totalNode){
        if(!root)
        return 1;
        
        if(index >= totalNode)
        return 0;
        
        return CBT(root->left,2*index+1,totalNode) && CBT(root->right,2*index+2,totalNode);
    }
  
    bool MaxHeap(Node* root){
        if(root->left){
            if(root->data < root->left->data )
            return 0;
            
            if(!MaxHeap(root->left))
            return 0;
        }
        
        if(root->right){
            if(root->data < root->right->data)
            return 0;
            
            return MaxHeap(root->right);
        }
        
        // leaf node
        return 1;
    }
  
    bool isHeap(Node* root) {
        // code here
        int num = count(root);
        
        if(!CBT(root,0,num))
        return 0;
        
        return MaxHeap(root);
    }
};