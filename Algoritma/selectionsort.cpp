#include <iostream>
using namespace std;

void selectionSort(int arr[], int n){
    for(int i=0; i<n-1; i++){
        int minIdx = i;
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[minIdx])
                minIdx = j;
        }
        swap(arr[i], arr[minIdx]);
    }
}

int main(){
    int arr[] = {3, 40, 67, 1, 88, 24, 56};
    int n = sizeof(arr)/sizeof(arr[0]);

    selectionSort(arr, n);

    cout <<"Selection Sort: ";
    for(int x : arr)
        cout << x << " ";
    cout << endl;
    return 0;
}
