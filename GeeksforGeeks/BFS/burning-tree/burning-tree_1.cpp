/* Structure of binary tree Node
class Node {
  public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
  
    int burn(Node*root,int &timer,int target){
        if(!root)
        return 0;
        
        if(root->data == target)
        return -1;
        
        int left = burn(root->left,timer,target);
        int right = burn(root->right,timer,target);
        
        // 1. Burning is happening on LEFT side
        if(left<0){
            timer = max(timer,abs(left)+right);
            return left-1;
        }    
        
        // 2. Burning is happening on RIGHT side
        if(right<0){
            timer=max(timer,left+abs(right));
            return right-1;
        }
        
        // 3. Target is not present in either subtree
        return 1+max(right,left);
    }
  
    void find(Node*root,int target,Node *&burnNode){
        if(!root)
        return;
        
        if(root->data == target){
            burnNode = root;
            return;
        }
        
        find(root->left,target,burnNode);
        find(root->right,target,burnNode);
    }
  
    int Height(Node*root){
        if(!root)
        return 0;
        
        return 1+max(Height(root->left),Height(root->right));
    }
  
    int minTime(Node* root, int target) {
        // code here
        
        //upper part of burning node
        int timer = 0;
        burn(root,timer,target);
        
        //lower part of burning node
        Node*burnNode = NULL;
        //burning node address
        find(root,target,burnNode);
        
        // burnig node lower part height
        int high = Height(burnNode)-1;
        
        return max(timer,high);
    }
};