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
private:
    int ans;

        int dfs(TreeNode* root) {
                if (root == nullptr)
                            return 0;

                                    int left = max(0, dfs(root->left));
                                            int right = max(0, dfs(root->right));

                                                    // Maximum complete path through current node
                                                            int currentSum = root->val + left + right;

                                                                    ans = max(ans, currentSum);

                                                                            // Return only one branch to parent
                                                                                    return root->val + max(left, right);
                                                                                        }

                                                                                        public:
                                                                                            int maxPathSum(TreeNode* root) {
                                                                                                    ans = INT_MIN;

                                                                                                            dfs(root);

                                                                                                                    return ans;
                                                                                                                        }
                                                                                                                        };
                                                                                                                        
