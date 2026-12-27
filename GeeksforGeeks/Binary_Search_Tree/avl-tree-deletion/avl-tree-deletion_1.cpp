/* Structure of AVL Tree Node
class Node {
  public:
    int key, height;
    Node *left, *right;

    Node(int x) {
        key = x;
        height = 1;
        left = right = nullptr;
    }
}; */
class Solution {
  public:
  
    Node* rightRotation(Node* root){
        Node* child = root->left;
        Node* childRight = child->right;
        
        child->right = root;
        root->left = childRight;
        
        root->height = 1 + max(getheight(root->left),getheight(root->right));
        child->height = 1 + max(getheight(child->left),getheight(child->right));
        
        return child;
    }
    
    Node* leftRotation(Node* root){
        Node* child = root->right;
        Node* childLeft = child->left;
        
        child->left = root;
        root->right = childLeft;
        
        root->height = 1 + max(getheight(root->left),getheight(root->right));
        child->height = 1 + max(getheight(child->left),getheight(child->right));
        
        return child;
    }
  
    int getheight(Node* root){
        if(!root)
        return 0;
        
        return root->height;
    }
  
    int getbalance(Node* root){
        return getheight(root->left) - getheight(root->right);
    }
  
    Node *deleteNode(Node *root, int data) {
        if(!root)
        return NULL;
        
        if(data < root->key)
        root->left = deleteNode(root->left,data);
        else if(data > root->key)
        root->right = deleteNode(root->right,data);
        else{
            
            //leaf node
            if(!root->left && !root->right){
                delete root;
                return NULL;
            }
            
            //only right
            else if(!root->left && root->right){
                Node* temp = root->right;
                delete root;
                return  temp;
            }
            
            //only left
            else if(root->left && !root->right){
                Node* temp = root->left;
                delete root;
                return temp;
            }
            
            //when both node exist
            else{
                Node* curr = root->right;
                
                while(curr->left)
                curr=curr->left;
                
                root->key = curr->key;
                
                root->right = deleteNode(root->right,curr->key);
            }
            
        }
        
        root->height = 1 + max(getheight(root->left),getheight(root->right));
        
        int balance = getbalance(root);
        
        if(balance > 1){
            
            //left left
            if(getbalance(root->left)>=0)
            return rightRotation(root);
            // left right
            else{
                root->left = leftRotation(root->left);
                return rightRotation(root);
            }
        }
        else if(balance < -1){
            
            // right right
            if(getbalance(root->right)<=0 )
            return leftRotation(root);
            //right left
            else{
                root->right = rightRotation(root->right);
                return leftRotation(root);
            }
            
        }
        else
        return root;
        
    }
};