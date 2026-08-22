#include <iostream>
using namespace std;

void selection(int *arr, int n) {
    for(int i=0; i<n; i++) {
        int minIdx = i;
        for(int j=i+1; j<n; j++) {
            if(arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        swap(arr[minIdx], arr[i]);
    }
}

void bubble(int *arr, int n) {
    bool isSort = false;
    while(!isSort) {
        isSort = true;
        for(int i=1; i<n; i++) {
            if(arr[i] < arr[i-1]) {
                isSort = false;
                swap(arr[i], arr[i-1]);
            }
        }
    }
}

void insertion(int *arr, int n) {
    for(int i=1; i<n; i++) {
        int curr = arr[i];
        int prev = i-1;
        while(prev >= 0 && arr[prev] > curr) {
            swap(arr[prev], arr[prev+1]);
            prev--;
        }
    }
}

int main() {
    int n;
    cout << "Enter n :";
    cin >> n;

    int arr[n];

    for(int i=0; i<n; i++) {
        cout << "Enter arr[" << i << "] : ";
        cin >> arr[i];
    }

    insertion(arr, n);

    for(int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}