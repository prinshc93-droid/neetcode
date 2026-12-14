class Solution:
    def generateParenthesis(self, n: int) -> List[str]:

        ans = []
        path = []

        def backtrack(open_count, close_count):

            # Base case
            if open_count == n and close_count == n:
                ans.append("".join(path))
                return

            # Add opening bracket
            if open_count < n:
                path.append("(")

                backtrack(open_count + 1, close_count)

                path.pop()

            # Add closing bracket
            if close_count < open_count:
                path.append(")")

                backtrack(open_count, close_count + 1)

                path.pop()

        backtrack(0, 0)

        return ans