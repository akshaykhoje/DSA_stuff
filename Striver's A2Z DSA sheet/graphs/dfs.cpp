#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    void dfsHelper(int node, const vector<vector<int>>& edges, vector<bool>& visited, vector<int>& answer) {
        visited[node] = true;
        answer.push_back(node);

        for(int neighbour : edges[node]) {
            if(!visited[neighbour]) {
                dfsHelper(neighbour, edges, visited, answer);
            }
        }
    }	
public:
    vector<int> dfsOfGraph(int V, vector<vector<int>> edges) {
        vector<int> dfsResult;
        if(edges.empty())
            return dfsResult;
        vector<bool> visited(V, false);

	// loop is needed for disconnected graphs
        for(int start=0; start<V; start++) {
	    if(!visited[start])	
	    	dfsHelper(start, edges, visited, dfsResult);
	}
	return dfsResult;
    }
};
        

int main() {
    int V = 5;
    vector<vector<int>> adj(V);
 
    adj[0] = {1, 2};
    adj[1] = {0, 3};
    adj[2] = {0, 4};
    adj[3] = {1};
    adj[4] = {2};
 
    Solution sol;
    vector<int> result = sol.dfsOfGraph(V, adj);
 
    cout << "DFS Traversal: ";
 
    // Print every node present in the BFS traversal result
    for (int node : result) {
        cout << node << " ";
    }
 
    return 0;
}
