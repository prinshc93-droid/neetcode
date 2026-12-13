class Solution {
    public:

        void solve(int index,
                       vector<int>& nums,
                                      vector<int>& current,
                                                     set<vector<int>>& st) {

                                                             if (index == nums.size()) {
                                                                         st.insert(current);
                                                                                     return;
                                                                                             }

                                                                                                     // Include
                                                                                                             current.push_back(nums[index]);

                                                                                                                     solve(index + 1, nums, current, st);

                                                                                                                             // Backtrack
                                                                                                                                     current.pop_back();

                                                                                                                                             // Exclude
                                                                                                                                                     solve(index + 1, nums, current, st);
                                                                                                                                                         }

                                                                                                                                                             vector<vector<int>> subsetsWithDup(vector<int>& nums) {

                                                                                                                                                                     sort(nums.begin(), nums.end());

                                                                                                                                                                             set<vector<int>> st;
                                                                                                                                                                                     vector<int> current;

                                                                                                                                                                                             solve(0, nums, current, st);

                                                                                                                                                                                                     return vector<vector<int>>(st.begin(), st.end());
                                                                                                                                                                                                         }
                                                                                                                                                                                                         };
