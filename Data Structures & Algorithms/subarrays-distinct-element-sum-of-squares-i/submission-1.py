class Solution:
    def sumCounts(self, nums: List[int]) -> int:
        ans = 0
        for i in range(len(nums)):
            seen = set()
            for x in nums[i:]:
                seen.add(x)
                ans += len(seen) ** 2
        return ans
        
