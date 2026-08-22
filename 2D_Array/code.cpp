#include <iostream>
using namespace std;

int main() {
    int arr[][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int n=3;
    int psum = 0;
    int ssum = 0;
    for(int i=0; i<n; i++) {
        psum += arr[i][i];
        if((n-i-1) != i) {
            ssum += arr[n-i-1][i];
        }
    }
    cout << psum+ssum << endl;
    return 0;
}