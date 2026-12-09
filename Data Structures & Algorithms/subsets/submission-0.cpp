
class Solution {
public:
    void dfs(int i, vector<int>& nums,
                 vector<int>& curr,
                              vector<vector<int>>& ans) {

                                      // Base case
                                              if (i == nums.size()) {
                                                          ans.push_back(curr);
                                                                      return;
                                                                              }

                                                                                      // Include
                                                                                              curr.push_back(nums[i]);
                                                                                                      dfs(i + 1, nums, curr, ans);

                                                                                                              // Backtrack
                                                                                                                      curr.pop_back();

                                                                                                                              // Exclude
                                                                                                                                      dfs(i + 1, nums, curr, ans);
                                                                                                                                          }

                                                                                                                                              vector<vector<int>> subsets(vector<int>& nums) {
                                                                                                                                                      vector<vector<int>> ans;
                                                                                                                                                              vector<int> curr;

                                                                                                                                                                      dfs(0, nums, curr, ans);

                                                                                                                                                                              return ans;
                                                                                                                                                                                  }
                                                                                                                                                                                  };
                                                                                                                                                                                  