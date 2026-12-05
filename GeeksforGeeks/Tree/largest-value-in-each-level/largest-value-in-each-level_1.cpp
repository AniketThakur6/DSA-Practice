/* Binary Tree Node Structure
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = nullptr;
        right = nullptr;
    }
};
*/
class Solution {
  public:
    vector<int> largestValues(Node* root) {
        // code here
        vector<int> ans;
        
        if(!root)
        return ans;
        
        queue<Node*> q;
        q.push(root);
        
        while(!q.empty()){
            int num = INT_MIN;
            int n = q.size();
            
            while(n--){
                Node *temp= q.front();
                q.pop();
                
                num=max(num,temp->data);
                
                if(temp->left)
                q.push(temp->left);
                
                if(temp->right)
                q.push(temp->right);
            }
            
            ans.push_back(num);
        }
        
        return ans;
    }
};