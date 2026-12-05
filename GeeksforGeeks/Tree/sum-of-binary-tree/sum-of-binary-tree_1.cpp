/* Tree Node Structure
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
    
    void totalSum(Node*root,int &sum){
        if(!root)
        return;
        
        sum+=root->data;
        totalSum(root->left,sum);
        totalSum(root->right,sum);
    }    
        
    int sumBT(Node* root) {
        // code here
        int sum=0;
        totalSum(root,sum);
        
        return sum;
    }
};