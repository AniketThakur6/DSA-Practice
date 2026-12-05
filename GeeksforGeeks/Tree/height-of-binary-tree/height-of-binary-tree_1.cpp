/* Structrue of Binary Tree Node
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
    int height(Node* root) {
        // code here
        if(!root)
        return 0;
        
        if(!root->left && !root->right)
        return 0;
        
        return (1+max(height(root->left),height(root->right)));
    }
};