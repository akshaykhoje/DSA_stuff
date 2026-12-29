#include <bits/stdc++.h>
using namespace std;

int main(int argc, char* argv) {
    if(argc != 3) {
	std::cerr << "Usage: ./a.out <n> <m>";
	return 1;
    }
    int n = stoi(argv[1]);
    int m = stoi(argv[2]);
    
    // create array of n+1 size, this array will contain vector<int>
    vector<int> adj[n+1];
    for(int i=0; i<m; i++) {
	int u, v;
	cin >> u >> v;
	adj[u].push_back(v);
	adj[v].push_back(u);
    }
    
    return 0;
}
