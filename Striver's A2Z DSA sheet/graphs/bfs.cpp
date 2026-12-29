#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<int> bfsOfGraph(int V, vector<vector<int>> adj) {
        vector<int> answer;
        if(adj.empty()) 
            return answer;
        queue<int> qNodes;
        vector<bool> visited(V, false);

        qNodes.push(0);
        visited[0] = true;

        while(!qNodes.empty()) {
            int node = qNodes.front();
            qNodes.pop();

            answer.push_back(node);
            for(int neighbour : adj[node]) {
                if(!visited[neighbour]) {
                    visited[neighbour] = true;
                    qNodes.push(neighbour); 
                }
            }
        }
        return answer;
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
    vector<int> result = sol.bfsOfGraph(V, adj);
 
    cout << "BFS Traversal: ";
 
    // Print every node present in the BFS traversal result
    for (int node : result) {
        cout << node << " ";
    }
 
    return 0;
}
