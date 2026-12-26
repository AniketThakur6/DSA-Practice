/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Box{
    public:
    bool BST;
    int size,min,max;
    
    Box(){
        BST=1;
        size=0;
        min=INT_MAX;
        max=INT_MIN;
    }
};

class Solution {
  public:
    
    Box* find(Node*root,int &totalsize){
        if(!root){
            return new Box();
        }
        
        Box* lefthead = find(root->left,totalsize);
        Box* righthead = find(root->right,totalsize);
        
        if(lefthead->BST && righthead->BST && lefthead->max < root->data && righthead->min > root->data)
        {
            Box* head = new Box();
            
            head->size = lefthead->size + righthead->size+1;
            
            head->min = min(root->data,lefthead->min);
            head->max = max(root->data,righthead->max);
            
            totalsize = max(totalsize,head->size);
            
            return head;
        }
        else{
            lefthead->BST = 0;
            return lefthead;
        }
    }
    
    int largestBst(Node *root) {
        
        int totalsize = 0;
        find(root,totalsize);
        return  totalsize;
        
    }
};