/* Binary Tree node Structure 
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
};
 */

class Solution {
  public:
  
    void countLeaf(Node*root,int &count){
        if(!root)
        return;
        
        if(!root->left && !root->right){
            count++;
            return;   
        }    
            
        countLeaf(root->left,count);
        countLeaf(root->right,count);   
    }
  
    int countLeaves(Node* root) {
        // code here
        int count=0;
        countLeaf(root,count);
        return count;
    }
};