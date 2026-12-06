/* Structure of Binary Tree Node
class Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};*/

class Solution {
  public:
    vector<int> zigZagTraversal(Node* root) {
        // code here
        stack<Node*> s1; // right to left
        stack<Node*> s2; // left to right
        
        vector<int> ans;
        
        if (!root)
        return ans;
        
        s2.push(root);
        
        while(!s1.empty() || !s2.empty()){
            
            //left to right
            if(!s2.empty()){
                while(!s2.empty()){
                    Node*temp=s2.top();
                    s2.pop();
                    
                    ans.push_back(temp->data);
                    
                    if(temp->left)
                    s1.push(temp->left);
                    
                    if(temp->right)
                    s1.push(temp->right);
                }
            }
            // left to right
            else{
                while(!s1.empty()){
                    Node*temp = s1.top();
                    s1.pop();
                    
                    ans.push_back(temp->data);
                    
                    if(temp->right)
                    s2.push(temp->right);
                    
                    if(temp->left)
                    s2.push(temp->left);
                }
            }
        }
        
        return ans;
    }
};