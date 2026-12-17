
class Solution {
public:
    void solve(int index, string& digits,
                   string& current,
                                  vector<string>& mapping,
                                                 vector<string>& ans) {

                                                         // Base case
                                                                 if (index == digits.size()) {
                                                                             ans.push_back(current);
                                                                                         return;
                                                                                                 }

                                                                                                         int digit = digits[index] - '0';

                                                                                                                 string& letters = mapping[digit];

                                                                                                                         for (char ch : letters) {

                                                                                                                                     // Choose
                                                                                                                                                 current.push_back(ch);

                                                                                                                                                             // Explore
                                                                                                                                                                         solve(index + 1, digits,
                                                                                                                                                                                           current, mapping, ans);

                                                                                                                                                                                                       // Backtrack
                                                                                                                                                                                                                   current.pop_back();
                                                                                                                                                                                                                           }
                                                                                                                                                                                                                               }

                                                                                                                                                                                                                                   vector<string> letterCombinations(string digits) {

                                                                                                                                                                                                                                           vector<string> ans;

                                                                                                                                                                                                                                                   if (digits.empty())
                                                                                                                                                                                                                                                               return ans;

                                                                                                                                                                                                                                                                       vector<string> mapping = {
                                                                                                                                                                                                                                                                                   "", "", "abc", "def",
                                                                                                                                                                                                                                                                                               "ghi", "jkl", "mno",
                                                                                                                                                                                                                                                                                                           "pqrs", "tuv", "wxyz"
                                                                                                                                                                                                                                                                                                                   };

                                                                                                                                                                                                                                                                                                                           string current = "";

                                                                                                                                                                                                                                                                                                                                   solve(0, digits, current, mapping, ans);

                                                                                                                                                                                                                                                                                                                                           return ans;
                                                                                                                                                                                                                                                                                                                                               }
                                                                                                                                                                                                                                                                                                                                               };
                                                                                                                                                                                                                                                                                                                                               