/* Node Structure
class Node {
    int data;
    Node left;
    Node right;

    Node(int data) {
        this.data = data;
        left = nullptr;
        right = nullptr;
    }
}
*/

class Solution {
  public:
    int pathSum(Node* root, int &sum, bool &found) {
        if (!root)
            return 0;

        if (!root->left && !root->right)
            return root->data;

        int left = pathSum(root->left, sum, found);
        int right = pathSum(root->right, sum, found);

        if (root->left && root->right) {
            found = true;
            sum = max(sum, root->data + left + right);
            return root->data + max(left, right);
        }

        if (root->left)
            return root->data + left;

        return root->data + right;
    }

    int maxPathSum(Node* root) {
        int sum = INT_MIN;
        bool found = false; 
        
        pathSum(root, sum, found);

        return found ? sum : -1;
    }
};