// goal is to transfer the disks from tower A to tower C
#include <iostream>

using namespace std;

void towerOfHanoi(int n, char A, char B, char C){
    if(n==0) return;
    if(n==1) {
	std::cout << "Move 1 from " <<  A << " to " << C << endl;
	return;
    }
    towerOfHanoi(n-1, A, C, B);
    std::cout << "Move " << n << " from " << A << " to " << C << endl;
    towerOfHanoi(n-1, B, A, C); 
}

int main(int argc, char* argv[]){
    if(argc != 2) return 1;
    towerOfHanoi(stoi(argv[1]), 'A', 'B', 'C');
}
