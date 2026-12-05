/* Node Structure
class Node {
public:
    int data;
    struct Node* left;
    struct Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
  
    void totalNode(Node*root,int &count){
        if(root==NULL)
        return;
        
        count++;
        totalNode(root->left,count);
        totalNode(root->right,count);
    }
  
    int getSize(Node* root) {
        // code here
        int count =0;
        
        totalNode(root,count);
        
        return count;
    }
};