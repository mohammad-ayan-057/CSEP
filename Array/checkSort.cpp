#include <iostream>
using namespace std;

void printArr(int *arr, int n) {
    for (int i=0; i<n; i++) {
        cout << arr[i] << ", ";
    }
    cout << endl;

}

void copyArr(int *arr1, int *arr2, int n) {
    for(int i=0; i<n; i++) {
        arr2[i] = arr1[i];
    }
    printArr(arr2, n);
}

bool isSort(int *arr, int n) {
   bool isAsc = true, isDes = true;
   for(int i=1; i<n; i++) {
    if(arr[i] > arr[i-1]) {
        isDes = false;
    }
    if(arr[i] < arr[i-1]) {
        isAsc = false;
    }
    if(!isAsc && !isDes) {
        return false;
    }

   }
   return true;

}

int main() {
    int arr1[100] = {0};
    int arr2[] = {0}; 
    int n;

    cout << "Enter n : ";
    cin >> n;

    for(int i=0; i<n; i++) {
        cout << "Enter arr1[" << i << "] : ";
        cin >> arr1[i];
    }

    cout << isSort(arr1, n) << endl;
    // copyArr(arr1, arr2, n);

    return 0;
}