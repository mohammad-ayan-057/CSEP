#include <iostream>
using namespace std;

void printArr(int *arr, int n) {
    for (int i=0; i<n; i++) {
        cout << arr[i] << ", ";
    }
    cout << endl;

}

void insertArr(int *arr, int n, int num, int pos) {
    n++;
    for(int i=n-1; i>pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = num;
    printArr(arr, n);
}
void deletion(int *arr, int n, int pos) {
    for(int i=pos; i<n; i++) {
        arr[i] = arr[i+1];
    }
    arr[n-1] = 0;
    printArr(arr, n-1);
}

int main() {
    int num = 10, pos = 4;
    int n;
    cout << "Enter no of elements : ";
    cin >> n;

    int arr[n] = {};

    // deletion(arr, n, pos);
    

    // Input array
    int sum = 0;
    for(int i=0; i<n; i++) {
        cout << "Enter arr[" << i << "] : ";
        cin >> arr[i];
        sum+=arr[i];
    }
    cout << sum;


    //sum in odd place  product in even places

    // int sum=0, prod=1;
    // for(int i=0; i<n; i++) {
    //     if(i%2 == 0) {
    //         prod *= arr[i];
    //     } else {
    //         sum += arr[i];
    //     }
    // }

    // cout << "Sum = " << sum << endl << "Product = " << prod << endl;

    return 0;
}