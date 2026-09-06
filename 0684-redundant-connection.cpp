/*
684. Redundant Connection
Difficulty: Medium

In this problem, a tree is an undirected graph that is connected and has no cycles.

You are given a graph that started as a tree with n nodes labeled from 1 to n, with one additional edge added. The added edge has two different vertices chosen from 1 to n, and was not an edge that already existed. The graph is represented as an array edges of length n where edges[i] = [ai, bi] indicates that there is an edge between nodes ai and bi in the graph.

Return an edge that can be removed so that the resulting graph is a tree of n nodes. If there are multiple answers, return the answer that occurs last in the input.

 

Example 1:

Input: edges = [[1,2],[1,3],[2,3]]
Output: [2,3]

Example 2:

Input: edges = [[1,2],[2,3],[3,4],[1,4],[1,5]]
Output: [1,4]

 

Constraints:

	
- n == edges.length
	
- 3 <= n <= 1000
	
- edges[i].length == 2
	
- 1 <= ai < bi <= edges.length
	
- ai != bi
	
- There are no repeated edges.
	
- The given graph is connected.
*/

class Solution {
public:

    void dfs(int node, vector<vector<int>>& temp,
             vector<bool>& visited) {

        visited[node] = true;

        for(int child : temp[node]) {
            if(visited[child]) continue;

            dfs(child, temp, visited);
        }
    }


    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

        int n = edges.size();

        vector<vector<int>> adj(n + 1);

        for(int i = 0; i < n; i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }


        // Start from last
        for(int i = n - 1; i >= 0; i--) {

            int u = edges[i][0];
            int v = edges[i][1];

            vector<vector<int>> temp = adj;

            temp[u].erase(
                find(temp[u].begin(), temp[u].end(), v)
            );

            temp[v].erase(
                find(temp[v].begin(), temp[v].end(), u)
            );


            vector<bool> visited(n + 1, false);

            dfs(1, temp, visited);


            bool connected = true;

            // ONLY check nodes 1 to n
            for(int node = 1; node <= n; node++) {

                if(!visited[node]) {
                    connected = false;
                    break;
                }
            }


            if(connected)
                return edges[i];
        }

        return {};
    }
};