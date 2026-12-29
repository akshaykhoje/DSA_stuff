#include <bits/stdc++.h>
using namespace std;

int main(int argc, char* argv) {
    if(argc != 3) {
	std::cerr << "Usage: ./a.out <n> <m>";
	return 1;
    }
    int n = stoi(argv[1]);
    int m = stoi(argv[2]);
    for(int i=0; i<m; i++) {
	int u, v;
	cin >> u >> v;
	adj[u][v] = 1;
	adj[v][u] = 1;
    }
    return 0;
}
