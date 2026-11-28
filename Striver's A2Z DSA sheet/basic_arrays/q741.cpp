class Solution{
private:
    void swap(int* a, int *b) {
        int temp = *a;
        *a = *b;
        *b = temp;
        return;
    }
public:
    void reverse(int arr[], int n){
        for(int i=0; i<n/2; i++) {
            swap(&arr[i], &arr[n-i-1]);
        }
        return;
    }
};

