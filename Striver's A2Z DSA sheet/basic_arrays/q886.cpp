class Solution{
public:
	int sum(int arr[], int n) {
        int total = std::accumulate(arr, arr+n, 0);
        return total;
	}
};
