/*
200. Number of Islands
Difficulty: Medium

Given an m x n 2D binary grid grid which represents a map of '1's (land) and '0's (water), return the number of islands.

An island is surrounded by water and is formed by connecting adjacent lands horizontally or vertically. You may assume all four edges of the grid are all surrounded by water.

 

Example 1:

Input: grid = [
  ["1","1","1","1","0"],
  ["1","1","0","1","0"],
  ["1","1","0","0","0"],
  ["0","0","0","0","0"]
]
Output: 1

Example 2:

Input: grid = [
  ["1","1","0","0","0"],
  ["1","1","0","0","0"],
  ["0","0","1","0","0"],
  ["0","0","0","1","1"]
]
Output: 3

 

Constraints:

	
- m == grid.length
	
- n == grid[i].length
	
- 1 <= m, n <= 300
	
- grid[i][j] is '0' or '1'.
*/

class Solution {
public:

    void dfs(int row, int col,
             vector<vector<char>>& grid,
             vector<vector<bool>>& visited,
             int m, int n) {

        // 1. Boundary check
        if(row < 0 || row >= m ||
           col < 0 || col >= n)
            return;

        // 2. Already visited
        if(visited[row][col])
            return;

        // 3. Water
        if(grid[row][col] == '0')
            return;

        // Mark visited
        visited[row][col] = true;

        // Explore 4 directions
        dfs(row + 1, col, grid, visited, m, n);
        dfs(row - 1, col, grid, visited, m, n);
        dfs(row, col + 1, grid, visited, m, n);
        dfs(row, col - 1, grid, visited, m, n);
    }


    int numIslands(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(
            m,
            vector<bool>(n, false)
        );

        int count = 0;


        for(int row = 0; row < m; row++) {

            for(int col = 0; col < n; col++) {

                if(grid[row][col] == '1' &&
                   !visited[row][col]) {

                    dfs(row, col, grid, visited, m, n);

                    count++;
                }
            }
        }

        return count;
    }
};