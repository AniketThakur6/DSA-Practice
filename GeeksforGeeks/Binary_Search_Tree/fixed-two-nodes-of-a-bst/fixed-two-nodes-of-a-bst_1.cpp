/* Structure of a Binary Search Tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
    Node* correctBST(Node* root) {
        // code here
        Node* curr = NULL,*originalRoot=root;
        Node*last = NULL,*present = NULL;
        Node*first = NULL,*second = NULL;
        
        while(root){
            if(!root->left){
                last = present;
                present = root;
                
                if(last && last->data > present->data){
                    if(!first)
                    first = last;
                    
                    second = present;
                }
                
                root = root->right;
            }
            else{
                curr = root->left;
                
                while(curr->right && curr->right != root)
                curr=curr->right;
                
                if(!curr->right){
                    curr->right = root;
                    root = root->left;
                }
                else{
                    curr->right = NULL;
                    
                    last = present;
                    present = root;
                    
                    if(last && last->data > root->data){
                        if(!first)
                        first = last;
                        
                        second = present;
                    }
                    
                    root=root->right;
                }
            }
        }
        
        if(first && second)
        swap(first->data,second->data);
        
        return originalRoot;
    }
};