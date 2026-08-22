#include <iostream>
using namespace std;

void printArr(int *arr, int n) {
    for (int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

}

void rotateArr2(int *arr, int n, int k) {
    int temp[n];
    for(int i=0; i<n; i++) {
        temp[(i+k)%n] = arr[i];
    }
}
void rotateArr2(int *arr, int n, int k) {
    k %= n;

    int st=0, end=n-1;
    while(st<end) {
        arr[st] = arr[end];
    }
}

void rotateArr1(int *arr, int n, int k) {
    k = k%n;
    
    while(k>0) {
        int temp = arr[n-1];
        for(int i=n-1; i>=0; i--) {
            arr[i] = arr[i-1];
        }
        arr[0] = temp;
        k--;
    }
  
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    
    rotateArr2(arr, n, 1);
    printArr(arr, n);

    return 0;
}