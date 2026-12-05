/* Structure of Binary Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
  
  void traversal(queue<Node*>&q,vector<int>&ans){
      if(q.empty())
      return;
      
      Node* temp=q.front();
      q.pop();
      
      ans.push_back(temp->data);
      
      if(temp->left)
      q.push(temp->left);
      
      if(temp->right)
      q.push(temp->right);
    
        traversal(q,ans);      
    }
  
    vector<int> levelOrder(Node *root) {
        // code here
        queue<Node*>q;
        q.push(root);
        
        vector<int> ans;
        
        traversal(q,ans);
        
        return ans;
    }
};