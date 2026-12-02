class Solution {
private:
    void dfs(TreeNode* node, string currPath, vector<string>& ans) {
        if (!node) return;

        currPath += to_string(node->val);

        // If leaf node, save the path
        if (!node->left && !node->right) {
            ans.push_back(currPath);
            return;
        }

        currPath += "->";
        if (node->left) dfs(node->left, currPath, ans);
        if (node->right) dfs(node->right, currPath, ans);
    }

public:
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        dfs(root, "", ans);
        return ans;
    }
};