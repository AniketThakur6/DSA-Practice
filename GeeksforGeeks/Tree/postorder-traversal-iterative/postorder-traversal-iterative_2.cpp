/* Binary Tree Node Structure
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> postOrder(Node* root) {
        // code here
        vector<int> ans;
        
        while(root){
            
            if(!root->right){
                ans.push_back(root->data);
                root=root->left;
            }
            else{
                
                Node *curr = root->right;
                
                while(curr->left && curr->left != root)
                curr=curr->left;
                
                if(curr->left == NULL){
                    ans.push_back(root->data);
                    curr->left = root;
                    root= root->right;
                }
                else{
                    curr->left = NULL;
                    root=root->left;
                }
            }
        }
        
        reverse(ans.begin(),ans.end());
        
        return ans;
    }
};