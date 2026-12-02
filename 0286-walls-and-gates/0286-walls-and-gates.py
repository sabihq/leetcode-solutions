from collections import deque
from typing import List

class Solution:
    def wallsAndGates(self, rooms: List[List[int]]) -> None:
        if not rooms:
            return

        m, n = len(rooms), len(rooms[0])
        INF = 2147483647
        queue = deque()

        for r in range(m):
            for c in range(n):
                if rooms[r][c] == 0:
                    queue.append((r, c))

        directions = [(1, 0), (-1, 0), (0, 1), (0, -1)]

        while queue:
            r, c = queue.popleft()

            for dr, dc in directions:
                nr = r + dr
                nc = c + dc

                if (0 <= nr < m and
                    0 <= nc < n and
                    rooms[nr][nc] == INF):

                    rooms[nr][nc] = rooms[r][c] + 1
                    queue.append((nr, nc))