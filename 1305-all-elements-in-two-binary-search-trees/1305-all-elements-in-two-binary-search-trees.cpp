class Solution {
public:
    void preorder(TreeNode* root,vector<int>& ans){
        if(root==NULL) return;
        ans.push_back(root->val);
        preorder(root->left,ans);
        preorder(root->right,ans);
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int>ans;
        preorder(root1,ans);
        preorder(root2,ans);
        sort(ans.begin(),ans.end());
        return ans;
    }
};