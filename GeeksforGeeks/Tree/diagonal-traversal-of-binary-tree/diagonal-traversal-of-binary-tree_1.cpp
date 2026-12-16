/* Structure of binary tree node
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
  
    void find(Node* root,int pos,int &l){
        if(!root)
        return;
        
        l = max(pos,l);
        
        find(root->left,pos+1,l);
        find(root->right,pos,l);
    }
  
    void findDig(Node*root,int pos,vector<vector<int>> &temp){
        
        if(!root)
        return;
        
        temp[pos].push_back(root->data);
        
        findDig(root->left,pos+1,temp);
        findDig(root->right,pos,temp);
    }
  
    vector<int> diagonal(Node *root) {
        // code here
        vector<int> ans;
        
        if(!root)
        return ans;
        
        int l=0;
        
        find(root,0,l);
        
        vector<vector<int>> temp(l+1);
        
        findDig(root,0,temp);
        
        for(int i=0;i<temp.size();i++)
        for(int j=0;j<temp[i].size();j++)
        ans.push_back(temp[i][j]);
        
        return ans;
    }
};