class Solution{
public:
    int countOdd(int arr[], int n){
        int res=0;
        for(int i=0; i<n; i++) {
            if(arr[i] %2) res++;
        }
        return res;
    }
};
