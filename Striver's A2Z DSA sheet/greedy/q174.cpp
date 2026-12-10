#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    std::vector<std::pair<double, int>> buildRatioIndexPairs(const std::vector<long long>& val, const std::vector<long long>& wt) {
        std::vector<std::pair<double, int>> ratioIndexPairs;
        for(int i=0; i<val.size(); i++) {
            double ratio = (double)val[i] / wt[i];
            ratioIndexPairs.push_back({ratio, i});
        }
        return ratioIndexPairs;
    }
public:
    double fractionalKnapsack(vector<long long>& val, vector<long long>& wt, long long capacity) {
        // Your code goes here
        std::vector<std::pair<double, int>> ratioIndexPairs = buildRatioIndexPairs(val, wt);

        sort(ratioIndexPairs.begin(), ratioIndexPairs.end(), 
            [](const auto& first, const auto& second){
                return first.first > second.first;
            }
        );

        double totalValue = 0.0;
        long long remainingCapacity = capacity;

        for(const auto& ratioIndexPair : ratioIndexPairs) {
            if(remainingCapacity == 0)
                break;
            
            double ratio = ratioIndexPair.first;
            int index = ratioIndexPair.second;

            if(wt[index] <= remainingCapacity) {
                totalValue += val[index];
                remainingCapacity -= wt[index];
            } else {
                totalValue += ratio * remainingCapacity;
                remainingCapacity = 0;
            }
        }
        return totalValue;
    }
};

vector<long long> v_input(int n) {
    vector<long long> v;
    for(int i=0; i<n; i++) {
	long long x=0;
	std::cin >> x;
	v.push_back(x);
    }
    return v;
}

int main(void) {
    int size=0;
    std::cout << "Enter the size of array : ";
    std::cin >> size;
    std::cout << "Enter the values: ";
    vector<long long> val = v_input(size);
    std::cout << "Enter the weights: ";
    vector<long long> wt = v_input(size);
    int capacity = 0;
    std::cout << "Enter the capacity of knapsack : ";
    std::cin >> capacity;

    Solution solution;
    double answer = solution.fractionalKnapsack(val, wt, capacity);  
    std::cout << "Total value : " << answer;

    return 0;
}
