/* Structure of a Tree Node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
  
    int find(vector<int> &in,int x,int start,int end){
        for(int i=start;i<=end;i++){
            if(in[i]==x)
            return i;
        }
        
        return -1;
    }
  
    Node *tree(vector<int> &in, vector<int> &pre,int inStart,int inEnd,int index){
        
        if(inStart > inEnd)
        return NULL;
        
        Node* root = new Node(pre[index]);
        
        int pos = find(in,pre[index],inStart,inEnd);
        
        root->left = tree(in,pre,inStart,pos-1,index+1);
        root->right = tree(in,pre,pos+1,inEnd,index+(pos-inStart)+1);
        
        return root;
    }
  
    Node *buildTree(vector<int> &inorder, vector<int> &preorder) {
        // code here
        return tree(inorder,preorder,0,inorder.size()-1,0); 
    }
};