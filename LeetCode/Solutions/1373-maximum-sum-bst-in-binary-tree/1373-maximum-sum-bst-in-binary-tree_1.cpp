/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Box{
    public:
    bool BST;
    int sum,min,max;

    Box(int val){
        BST = 1;
        min=max=sum = val;
    }
};

class Solution {
public:
    Box* find(TreeNode* root,int &totalsum){
        if(!root->left && !root->right){
            totalsum = max(root->val,totalsum);
            return new Box(root->val);
        }
        else if(!root->left && root->right){
            Box* head = find(root->right,totalsum);

            if(head->BST && head->min > root->val){
                head->sum += root->val;
                head->min = root->val;
                totalsum = max(head->sum,totalsum);
                return head;
            }
            else{
                head->BST = 0;
                return head;
            }
        }
        else if(root->left && !root->right){
            Box* head = find(root->left,totalsum);

            if(head->BST && head->max < root->val){
                head->sum += root->val;
                head->max = root->val;
                totalsum = max(head->sum,totalsum);
                return head;
            }
            else{
                head->BST = 0;
                return head;
            }
        }
        else{
            Box* lefthead = find(root->left,totalsum);
            Box* righthead = find(root->right,totalsum);

            if(lefthead->BST && righthead->BST && lefthead->max < root->val && righthead->min > root->val){

            Box* head = new Box(root->val);

            head->sum += lefthead->sum + righthead->sum;
            head->min = lefthead->min;            
            head->max = righthead->max;            

            totalsum = max(totalsum,head->sum);    

            return head;
            }
            else{
                lefthead->BST = 0;
                return lefthead;
            }
        }
    }

    int maxSumBST(TreeNode* root) {
        int totalsum = 0 ;
        find(root,totalsum);
        return totalsum;      
    }
};