#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    void buildAdjacencyList(int V, const vector<vector<int>>& edges, vector<vector<int>>& adj) {
        for(const auto& edge : edges) {
            int nodeA = edge[0];
            int nodeB = edge[1];
            adj[nodeA].push_back(nodeB);
            adj[nodeB].push_back(nodeA);
        }
    	return;
    }
public:
    int findNumberOfComponent(int V, vector<vector<int>> &edges) {
        vector<vector<int>> adj(V);
       	buildAdjacencyList(V, edges, adj);
        vector<bool> visited(V, false);
        int count = 0;

        // traverse all components to find unvisited components
        for(int i=0; i<V; i++) {
            if(!visited[i]) {
                count++;

            queue<int> q;
            q.push(i);      // add starting vertex to the q
            visited[i] = true;

            // traverse the current component
            while(!q.empty()) {
                int node = q.front();
                q.pop();

                for(int neighbour : adj[node]) {
                    if(!visited[neighbour]) {
                        visited[neighbour] = true;
                        q.push(neighbour);
                    }
                }
            }
        }
    }
    return count;
    }
};

int main() {
    // Create an object of the Solution class
    Solution sol;
 
    // Number of vertices in the graph
    int V = 7;
 
    // Store the edges of the undirected graph
    vector<vector<int>> edges = {{0, 1}, {1, 2}, {2, 3}, {4, 5}};
 
    cout << "Number of Connected Components: "
         << sol.findNumberOfComponent(V, edges) << endl;
 
    return 0;
}
