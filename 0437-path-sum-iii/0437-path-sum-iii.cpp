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
class Solution {
public:
    void helper(TreeNode* root, int targetSum,int &count,long long &sum){
        if(root==NULL)return ;
       
       sum+=root->val;
        helper(root->left,targetSum,count,sum);
        

        
        helper(root->right,targetSum,count,sum);
        if(sum==targetSum)count++;
        sum-=root->val;
        
        
    }
    int pathSum(TreeNode* root, int targetSum) {
        int count=0;long long sum=0;
        if(root==NULL)return 0;
        helper(root,targetSum,count,sum);
        int left=pathSum(root->left,targetSum);
        int right=pathSum(root->right,targetSum);
        return count+left+right;
    }
};