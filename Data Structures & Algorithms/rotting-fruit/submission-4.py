from collections import deque
class Solution:
    def orangesRotting(self, grid: List[List[int]]) -> int:
        dirs = [(0, 1), (0, -1), (1, 0), (-1, 0)]

        fresh_count = 0
        #rotten_count = 0
        q = deque([]) 
        for i, r in enumerate(grid):
            for j,c in enumerate(r):
                if c == 1:
                    fresh_count += 1
                if c == 2:
                    q.append((i, j))
                    #rotten_count += 1

        mins = 0

        while fresh_count and q:
            for _ in range(len(q)):
                r = q.popleft()

                for d in dirs:
                    nr = r[0] + d[0]
                    nc = r[1] + d[1]

                    if nr < 0 or nr >= len(grid):
                        continue
                    if nc < 0 or nc >= len(grid[0]):
                        continue

                    if grid[nr][nc] == 1:
                        grid[nr][nc] = 2
                        q.append((nr, nc))
                        fresh_count -= 1
            mins += 1
        
            

        
        return mins if fresh_count == 0 else -1
