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

    vector<int> largestValues(TreeNode* root) {
         vector<int>a;
         if (!root) return a;
    queue<TreeNode*>q;
    q.push(root);
    while(!q.empty()){
        int s=q.size();
        int m=INT_MIN;
        while(s--){
            TreeNode* t=q.front();
            q.pop();
            m=max(m,t->val);
            if(t->left) q.push(t->left);
            if(t->right) q.push(t->right);
        }
        a.push_back(m);}
        return a;
    }
};