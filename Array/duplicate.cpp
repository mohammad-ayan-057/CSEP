#include <iostream>
using namespace std;

void duplicate(int *arr, int n) {
    int count[n] ={0};
    for(int i=0; i<n; i++) {
        count[arr[i]]++;
    }
    for(int i=0; i<n; i++) {
        if(count[arr[i]] > 1) {
            cout << arr[i] << " ";
            count[arr[i]]--;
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
    duplicate(arr, n);

}