/*
695. Max Area of Island
Difficulty: Medium

You are given an m x n binary matrix grid. An island is a group of 1's (representing land) connected 4-directionally (horizontal or vertical.) You may assume all four edges of the grid are surrounded by water.

The area of an island is the number of cells with a value 1 in the island.

Return the maximum area of an island in grid. If there is no island, return 0.

 

Example 1:

Input: grid = [[0,0,1,0,0,0,0,1,0,0,0,0,0],[0,0,0,0,0,0,0,1,1,1,0,0,0],[0,1,1,0,1,0,0,0,0,0,0,0,0],[0,1,0,0,1,1,0,0,1,0,1,0,0],[0,1,0,0,1,1,0,0,1,1,1,0,0],[0,0,0,0,0,0,0,0,0,0,1,0,0],[0,0,0,0,0,0,0,1,1,1,0,0,0],[0,0,0,0,0,0,0,1,1,0,0,0,0]]
Output: 6
Explanation: The answer is not 11, because the island must be connected 4-directionally.

Example 2:

Input: grid = [[0,0,0,0,0,0,0,0]]
Output: 0

 

Constraints:

	
- m == grid.length
	
- n == grid[i].length
	
- 1 <= m, n <= 50
	
- grid[i][j] is either 0 or 1.
*/

class Solution {
public:
    // void consume_Island(int row, int col, vector<vector<int>>& grid, int visited, int count){
      
    // }

    void dfs(int row, int col, int m, int n, vector<vector<int>> &grid, vector<vector<bool>> &visited, int &count){
        if(row<0 || row>=m || col<0 || col>=n) return;
        
        visited[row][col] = true;

        if(!grid[row][col]) return;

        if(grid[row][col]){
             grid[row][col] = 0;
        }
        count+=1;

        dfs(row-1,col,m,n,grid,visited,count);
        dfs(row+1,col,m,n,grid,visited,count);
        dfs(row,col+1,m,n,grid,visited,count);
        dfs(row,col-1,m,n,grid,visited,count);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        int max_area = 0;
        int count = 0;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] && visited[i][j]==false) dfs(i, j, m, n, grid, visited, count);
                if(max_area < count) max_area = count;
                count = 0;
            }
        }
        return max_area;
    }
};