class Solution:
    def exist(self, board: List[List[str]], word: str) -> bool:
        m = len(board)
        n = len(board[0])

        def dfs(r, c, i):

            # Complete word found
            if i == len(word):
                return True

            # Invalid cell or character mismatch
            if (
                r < 0 or r >= m
                or c < 0 or c >= n
                or board[r][c] != word[i]
            ):
                return False

            # Store original character
            temp = board[r][c]

            # Mark current cell as visited
            board[r][c] = "#"

            # Explore all four directions
            found = (
                dfs(r + 1, c, i + 1)
                or dfs(r - 1, c, i + 1)
                or dfs(r, c + 1, i + 1)
                or dfs(r, c - 1, i + 1)
            )

            # Backtracking: restore original cell
            board[r][c] = temp

            return found

        # Try every possible starting cell
        for r in range(m):
            for c in range(n):
                if dfs(r, c, 0):
                    return True

        return False