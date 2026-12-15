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
unordered_map<int,int>mp;
int help(TreeNode* root){
    if(root==NULL){
        return 0;
    }
int l=help(root->left);
int r=help(root->right);
int sum=root->val+l+r;
mp[sum]++;
return sum;

}
    vector<int> findFrequentTreeSum(TreeNode* root) {
        mp.clear();
        help(root);
        vector<int>ans;
        int mf=0;
        for(auto it:mp){
            mf=max(mf,it.second);
        }
        for(auto it:mp){
            if(it.second==mf) ans.push_back(it.first);
        }
        return ans;
    }
};