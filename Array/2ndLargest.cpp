#include <iostream>
using namespace std;

int secLarge(int *arr, int n) {
    int large = arr[0], secLarge = arr[0];

    for(int i=0; i<n; i++) {
        if(arr[i] > large) {
            secLarge = large;
            large = arr[i];
        }
        else if(arr[i] < secLarge && secLarge == large) {
            secLarge = arr[i];
            // cout << secLarge << endl;
        }else if(arr[i] > secLarge && secLarge < large) 
        secLarge = arr[i];
    }
    if(secLarge == large) {
        cout << "All elements are same\n";
    }
    return secLarge;
}

int main() {
    int arr[] = {3, -5, -3, 7, 0};
    int n;
    cout << "Enter n : ";
    cin >> n;

    for(int i=0; i<n; i++) {
        cout << "Enter arr[" << i << "] : ";
        cin >> arr[i];
    }

    cout << secLarge(arr, n) << endl;
    
    return 0;
}