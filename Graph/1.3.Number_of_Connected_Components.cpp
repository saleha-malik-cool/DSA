/*
Given an undirected graph with V vertices numbered from 0 to V - 1 and E edges, represented as an array edges[][], where each entry edges[i] = [u, v] 
denotes an edge between vertices u and v.

Return the number of connected components in the graph.

Note: Two vertices belong to the same connected component if there is a path between them.

Examples:

Input: V = 5, edges[][] = [[0, 1], [2, 1], [3, 4]]
Output: 2
Explanation:

*/

//CODE:
class Solution {
  public:
  
    void BFS(int node,vector<vector<int>>& adj,vector<int>&vis){
        queue<int> q;
        q.push(node);
        vis[node] = 1;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            for(auto it:adj[curr]){
                if(!vis[it]){
                    vis[it] = 1;
                    q.push(it);
                }
            }
        }
        
        
    }
    int countConnected(int V, vector<vector<int>> &edges) {
      // code here
      vector<vector<int>> adj(V);
      for (int i = 0; i < edges.size(); i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u].push_back(v);
        adj[v].push_back(u);
      }
      int ans =0;
      vector<int> vis(V,0);
      for(int i =0; i<V; i++){
          if(!vis[i]){
              ans++;
              BFS(i,adj,vis);
          }
      }
      return ans;
    }
};
