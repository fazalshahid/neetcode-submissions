class Solution:
    def setZeroes(self, matrix: List[List[int]]) -> None:
        m, n = len(matrix), len(matrix[0])
        row0, col0 = False, False
        for i in range(n):
            if matrix[0][i] == 0:
                row0 = True
                break
        for i in range(m):
            if matrix[i][0] == 0:
                col0 = True
                break

        
        for i in range(1, m):
            for j in range(1, n):
                if matrix[i][j] == 0:
                    matrix[0][j] = 0
                    matrix[i][0] = 0
        
        # row

        for i in range(1, m):
            for j in range(1, n):
                if matrix[0][j] == 0 or matrix[i][0] == 0:
                    matrix[i][j] = 0
        if row0:
            for i in range(n):
                matrix[0][i] = 0
        if col0:
            for i in range(m):
                matrix[i][0] = 0
                    