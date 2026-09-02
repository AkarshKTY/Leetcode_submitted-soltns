/*
733. Flood Fill
Difficulty: Easy

You are given an image represented by an m x n grid of integers image, where image[i][j] represents the pixel value of the image. You are also given three integers sr, sc, and color. Your task is to perform a flood fill on the image starting from the pixel image[sr][sc].

To perform a flood fill:

	
- Begin with the starting pixel and change its color to color.
	
- Perform the same process for each pixel that is directly adjacent (pixels that share a side with the original pixel, either horizontally or vertically) and shares the same color as the starting pixel.
	
- Keep repeating this process by checking neighboring pixels of the updated pixels and modifying their color if it matches the original color of the starting pixel.
	
- The process stops when there are no more adjacent pixels of the original color to update.

Return the modified image after performing the flood fill.

 

Example 1:

Input: image = [[1,1,1],[1,1,0],[1,0,1]], sr = 1, sc = 1, color = 2

Output: [[2,2,2],[2,2,0],[2,0,1]]

Explanation:

From the center of the image with position (sr, sc) = (1, 1) (i.e., the red pixel), all pixels connected by a path of the same color as the starting pixel (i.e., the blue pixels) are colored with the new color.

Note the bottom corner is not colored 2, because it is not horizontally or vertically connected to the starting pixel.

Example 2:

Input: image = [[0,0,0],[0,0,0]], sr = 0, sc = 0, color = 0

Output: [[0,0,0],[0,0,0]]

Explanation:

The starting pixel is already colored with 0, which is the same as the target color. Therefore, no changes are made to the image.

 

Constraints:

	
- m == image.length
	
- n == image[i].length
	
- 1 <= m, n <= 50
	
- 0 <= image[i][j], color < 216
	
- 0 <= sr < m
	
- 0 <= sc < n
*/

class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();

        //dirs vector to simulate adjacent spread like fire/flood
        vector<pair<int, int>> dirs = {{1, 0},{-1, 0},{0, -1},{0, 1}};
        
        //visited vector and queue for bfs 
        vector<vector<int>> vis(m, vector<int>(n, 0));   
        queue<pair<int,int>> q;
        
        // push starting node in queue and mark it visited
        q.push({sr ,sc});
        vis[sr][sc] = 1 ;

        // taking copy of  og color and updating image vector
        int og = image[sr][sc];
        image[sr][sc]=color;

        //the logic thingyyy
        while(!q.empty()){
            int size = q.size();
               
                //take elemnt at front in form {x,y}
                 auto[x , y] = q.front();
                // pop it as its used
                 q.pop();
                
                // loop for neighbours of x and y and checking them 
                 for(auto [dx , dy] : dirs){
                    int i = x + dx ;
                    int j = y + dy ;
                    //check bounds of i and j ,  if they are visited , and if they had same og color 
                    if(i>=0 && i<m && j>=0 && j<n && !vis[i][j] && image[i][j] == og){
                        //mark this neighbour as visited
                         vis[i][j] = 1 ;
                         // update image
                         image[i][j] = color ;
                         //push this visited neighbour in queue
                         q.push({i,j}) ;

                    }
                 }
        }
        return image;
    }
};
