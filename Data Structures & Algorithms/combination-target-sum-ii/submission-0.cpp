
class Solution {
public:
    void solve(int index, int target,
                   vector<int>& candidates,
                                  vector<int>& temp,
                                                 vector<vector<int>>& ans) {
                                                         
                                                                 if (target == 0) {
                                                                             ans.push_back(temp);
                                                                                         return;
                                                                                                 }

                                                                                                         for (int i = index; i < candidates.size(); i++) {
                                                                                                                     
                                                                                                                                 // Skip duplicate combinations
                                                                                                                                             if (i > index && candidates[i] == candidates[i - 1])
                                                                                                                                                             continue;

                                                                                                                                                                         // Pruning
                                                                                                                                                                                     if (candidates[i] > target)
                                                                                                                                                                                                     break;

                                                                                                                                                                                                                 // Choose
                                                                                                                                                                                                                             temp.push_back(candidates[i]);

                                                                                                                                                                                                                                         // Explore
                                                                                                                                                                                                                                                     solve(i + 1, target - candidates[i],
                                                                                                                                                                                                                                                                       candidates, temp, ans);

                                                                                                                                                                                                                                                                                   // Backtrack
                                                                                                                                                                                                                                                                                               temp.pop_back();
                                                                                                                                                                                                                                                                                                       }
                                                                                                                                                                                                                                                                                                           }

                                                                                                                                                                                                                                                                                                               vector<vector<int>> combinationSum2(
                                                                                                                                                                                                                                                                                                                       vector<int>& candidates, int target) {
                                                                                                                                                                                                                                                                                                                               
                                                                                                                                                                                                                                                                                                                                       sort(candidates.begin(), candidates.end());

                                                                                                                                                                                                                                                                                                                                               vector<vector<int>> ans;
                                                                                                                                                                                                                                                                                                                                                       vector<int> temp;

                                                                                                                                                                                                                                                                                                                                                               solve(0, target, candidates, temp, ans);

                                                                                                                                                                                                                                                                                                                                                                       return ans;
                                                                                                                                                                                                                                                                                                                                                                           }
                                                                                                                                                                                                                                                                                                                                                                           };
                                                                                                                                                                                                                                                                                                                                                                           