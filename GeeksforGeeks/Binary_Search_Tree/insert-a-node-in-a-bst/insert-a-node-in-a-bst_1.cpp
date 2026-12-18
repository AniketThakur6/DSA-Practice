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
    Node* insert(Node* root, int key) {
        // code  here
        if(!root)
        {
            Node*temp = new Node(key);
            return temp;
        }
        
        if(key == root->data)
        return root;
        
        if(key < root->data)
        root->left = insert(root->left,key);
        else if(key > root->data)
        root->right = insert(root->right,key);
        
        return root;
    }
};