#include <iostream>
using namespace std;

void transpose(int mat[][3],int m,int n) {
    int trans[n][m] = {{0}};
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) {
            trans[j][i] = mat[i][j];
        }
    }
    
    for(int i=0; i<n; i++) {
        for(int j=0; j<m/2; j++) {
            swap(trans[i][j], trans[i][m-j-1]);
        }
    }

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cout << trans[i][j] << " ";
        }
        cout << endl;
    }
    
}

void rotate(int arr[][3], int m, int n) {
    int srow = 0, scol = 0, erow = m-1, ecol = n-1;

    while(srow < erow && scol < ecol) {
        for(int i=0; i<ecol-scol; i++) {
            swap(arr[srow][scol+i], arr[srow+i][ecol]);
            swap(arr[srow][scol+i], arr[erow][ecol-i]);
            swap(arr[srow][scol+i], arr[erow-i][scol]);
        }
        srow++;
        scol++;
        ecol--;
        erow--;
    }
}

int main() {
    int n=2, m=3;
    // cout << "Enter m ";
    // cin >> m;
    // cout << "Enter n ";
    // cin >> n;

    int arr[2][3] = {{1,2,3},
                    {4,5,6}};
    // int arr[m][n];
    // for(int i=0; i<m; i++) {
    //     for(int j=0; j<n; j++) {
    //         cout << "Enter arr[" << i << "][" << j << "] : ";
    //         cin >> arr[i][j];
    //     }
    // }

    transpose(arr, m, n);
    

    return 0;
}