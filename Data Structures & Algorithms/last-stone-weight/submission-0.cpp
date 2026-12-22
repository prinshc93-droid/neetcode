class Solution {
    public:
        int lastStoneWeight(vector<int>& stones) {

                while (stones.size() > 1) {

                            // Sort in ascending order
                                        sort(stones.begin(), stones.end());

                                                    // Largest stone
                                                                int y = stones.back();
                                                                            stones.pop_back();

                                                                                        // Second largest stone
                                                                                                    int x = stones.back();
                                                                                                                stones.pop_back();

                                                                                                                            // Insert remaining weight
                                                                                                                                        if (y != x) {
                                                                                                                                                        stones.push_back(y - x);
                                                                                                                                                                    }
                                                                                                                                                                            }

                                                                                                                                                                                    return stones.empty() ? 0 : stones[0];
                                                                                                                                                                                        }
                                                                                                                                                                                        };

