#include <iostream>
using namespace std;

int pow(int x, int n) {
    int ans = 1;
    for(int i=0; i<n; i++) {
        ans *= x;
    }
    return ans;
}

void printArr(int *arr, int n) {
    for (int i=0; i<n; i++) {
        cout << arr[i] << ", ";
    }
    cout << endl;

}

void cube(int *arr, int n) {
    int ans[n];
    for(int i=0; i<n; i++) {
        ans[i] = pow(arr[i], 3);
    }
    printArr(ans,n);
}

void swapAlter(int *arr, int n) {
    for(int i=1; i<n; i += 2) {
        arr[i] = arr[i-1] + arr[i];
        arr[i-1] = arr[i] - arr[i-1];
        arr[i] = arr[i] - arr[i-1];
    }

    printArr(arr, n);
}

void greatAvg(int *arr, int n) {
    int avg, sum=0;
    for(int i=0; i<n; i++) {
        sum += arr[i];

    }
    avg = sum/n;
    for(int i=0; i<n; i++) {
        if(arr[i] > avg) {
            cout << arr[i] << ",";
        }
    }
    cout << endl;
}

int main() {
    int n;
    
    cout << "Enter n : ";
    cin >> n;
    
    int arr[n];

    for(int i=0; i<n; i++) {
        cout << "Enter arr[" << i << "] : ";
        cin >> arr[i];
    }

    // cube(arr, n);
    // swapAlter(arr, n);
    greatAvg(arr, n);

    return 0;
}