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
    
    Box(int val){
        BST=1;
        size=1;
        min=max=val;
    }
};

class Solution {
  public:
    
    Box* find(Node*root,int &totalsize){
        if(!root->left && !root->right){
            totalsize = max(totalsize,1);
            return new Box(root->data);
        }
        else if(!root->right && root->left){
            Box* head = find(root->left,totalsize);
            
            if(head->BST && head->max < root->data){
                head->size++;
                head->max= root->data;
                totalsize = max(totalsize,head->size);
                return head;
            }
            else{
                head->BST = 0;
                return head;
            }
        }
        else if(!root->left && root->right){
            Box* head = find(root->right,totalsize);
            
            if(head->BST && head->min > root->data){
                head->size++;
                head->min= root->data;
                totalsize = max(totalsize,head->size);
                return head;
            }
            else{
                head->BST = 0;
                return head;
            }
        }
        else{
            Box* lefthead = find(root->left,totalsize);
            Box* righthead = find(root->right,totalsize);
            
            if(lefthead->BST && righthead->BST && lefthead->max < root->data && righthead->min > root->data){
                Box* head = new Box(root->data);
                
                head->size+=lefthead->size+righthead->size;
                
                head->min = lefthead->min;
                head->max = righthead->max;
                
                totalsize = max(totalsize,head->size);
                
                return head;
            }
            else{
                lefthead->BST = 0;
                return lefthead;
            }
        }
    }
    
    int largestBst(Node *root) {
        
        int totalsize = 0;
        find(root,totalsize);
        return  totalsize;
        
    }
};