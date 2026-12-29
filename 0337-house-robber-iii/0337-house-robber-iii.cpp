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
unordered_map<TreeNode*, vector<int>> dp;
void init(TreeNode* root) {
    if (!root) return;

    dp[root] = {-1, -1};

    init(root->left);
    init(root->right);
}
int help(TreeNode* root, bool par){
    if(root==NULL) return 0;
    if (dp.count(root) && dp[root][par] != -1)
            return dp[root][par];
    int pick=0;
    int np=0;
    if(par==false){
        pick=root->val+help(root->left,true)+help(root->right,true);
    }
    np=help(root->left,false)+help(root->right,false);
    return dp[root][par]=max(pick,np);
}
    int rob(TreeNode* root) {
        dp.clear();
        init(root);
        return help(root,false);
    }
};