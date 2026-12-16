/* Structure of binary tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int x) {
        data = x;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
  
    int find(vector<int>&in,int x,int start,int end){
        
        for(int i=start;i<=end;i++){
            if(in[i]==x)
            return i;
        }
        
        return -1;
    }
  
    Node* tree(vector<int> &in, vector<int> &post, int InStart, int InEnd, int index){
        if(InStart>InEnd)
        return NULL;
        
        Node* root = new Node(post[index]);
        
        int pos = find(in,post[index],InStart,InEnd);
        
        root->right= tree(in,post,pos+1,InEnd,index-1);
        root->left= tree(in,post,InStart,pos-1,index-(InEnd-pos)-1);
        
        return root;
    }
  
    Node *buildTree(vector<int> &inorder, vector<int> &postorder) {
        // code here
        return tree(inorder,postorder,0,inorder.size() - 1, postorder.size() - 1);
    }
};