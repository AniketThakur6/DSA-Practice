/* Structure of AVL Tree Node
class Node {
public:
    int key;
    int height;
    Node *left, *right;
    Node(int x) {
        key = x;
        height = 1;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
    
    int getheight(Node* root){
        if(!root)
        return 0;
        
        return root->height;
    }
    
    int getbalance(Node*root){
        return getheight(root->left) - getheight(root->right);
    }
    
    Node* rightRotation(Node* root){
        Node* child = root->left;
        Node* childRight = child->right;
        
        child->right = root;
        root->left = childRight;
        
        root->height = 1+max(getheight(root->left),getheight(root->right)); 
        child->height = 1+max(getheight(child->left),getheight(child->right)); 
        
        return child;
    }
    
    Node* leftRotation(Node* root){
        Node* child = root->right;
        Node* childLeft = child->left;
        
        child->left = root;
        root->right = childLeft;
        
        root->height = 1+max(getheight(root->left),getheight(root->right)); 
        child->height = 1+max(getheight(child->left),getheight(child->right)); 
        
        return child;
    }
    
    Node* insertToAVL(Node* root, int data) {
        if(!root)
        return new Node(data);
        
        if(data < root->key)
        root->left = insertToAVL(root->left,data);
        else if(data > root->key)
        root->right = insertToAVL(root->right,data);
        else
        return root;
        
        root->height = 1+max(getheight(root->left),getheight(root->right));
        
        int balance = getbalance(root);
        
        //left left
        if(balance > 1 && data < root->left->key)
        return rightRotation(root);
        
        //right right
        else if(balance < -1 && data > root->right->key)
        return leftRotation(root);
        
        //left right
        else if(balance > 1 && data > root->left->key){
            root->left = leftRotation(root->left);
            return rightRotation(root);
        }
        
        //right left
        else if(balance < -1 && data < root->right->key){
            root->right = rightRotation(root->right);
            return leftRotation(root);
        }
        
        // balance
        else
        return root;
    }
};