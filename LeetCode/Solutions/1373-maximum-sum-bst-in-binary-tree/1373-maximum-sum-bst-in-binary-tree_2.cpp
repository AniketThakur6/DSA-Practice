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

    Box(){
        BST = 1;
        min=INT_MAX;
        max=INT_MIN;
        sum = 0;
    }
};

class Solution {
public:
    Box* find(TreeNode* root,int &totalsum){
        if(!root)
        return new Box();

        Box* lefthead = find(root->left,totalsum);
        Box* righthead = find(root->right,totalsum);

        if(lefthead->BST && righthead->BST && lefthead->max < root->val && righthead->min > root->val){
            Box* head = new Box();

            head->sum = root->val + lefthead->sum + righthead->sum;

            head->min = min(root->val,lefthead->min);
            head->max = max(root->val,righthead->max);

            totalsum = max(totalsum,head->sum);

            return head;
        }else{
            lefthead->BST = 0;
            return lefthead;
        }
    }

    int maxSumBST(TreeNode* root) {
        int totalsum = 0 ;
        find(root,totalsum);
        return totalsum;      
    }
};