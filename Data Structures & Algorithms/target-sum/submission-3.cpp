class Solution {
    public:

        int findTargetSumWays(vector<int>& nums, int target) {

                int total = accumulate(
                            nums.begin(),
                                        nums.end(),
                                                    0
                                                            );

                                                                    // Impossible target
                                                                            if (abs(target) > total ||
                                                                                        (total - abs(target)) % 2 != 0) {

                                                                                                    return 0;
                                                                                                            }

                                                                                                                    // Required subset sum
                                                                                                                            int k = (total - abs(target)) / 2;

                                                                                                                                    vector<int> dp(k + 1, 0);

                                                                                                                                            // Empty subset
                                                                                                                                                    dp[0] = 1;

                                                                                                                                                            for (int num : nums) {

                                                                                                                                                                        // Reverse traversal
                                                                                                                                                                                    for (int j = k; j >= num; j--) {

                                                                                                                                                                                                    dp[j] += dp[j - num];
                                                                                                                                                                                                                }
                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                return dp[k];
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    };
