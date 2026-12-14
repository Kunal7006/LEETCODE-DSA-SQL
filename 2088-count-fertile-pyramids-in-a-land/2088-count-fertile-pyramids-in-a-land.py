class Solution:
    def countInvertedPyramids(self,grid):
        rows = len(grid)
        cols = len(grid[0])

        result =0
        for i in range(1,rows):
            for j in range(1,cols-1):
                if grid[i][j] and grid[i-1][j]:
                    grid[i][j]= min(grid[i-1][j-1],grid[i-1][j+1])+1
                    result += grid[i][j]-1
        return result

    def countPyramids(self, grid: list[list[int]]) -> int:
        result = self.countInvertedPyramids(copy.deepcopy(grid))

        rev_grid = copy.deepcopy(grid)
        rev_grid.reverse()

        result += self.countInvertedPyramids(rev_grid)

        return result