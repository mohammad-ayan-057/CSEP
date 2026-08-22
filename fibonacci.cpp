#include <iostream>
using namespace std;

int fibonacci(int num) {
    int curr=1, prev=0, fibo=0;
    if(num == 0 || num == 1) {
        return num;
    }
    for(int i=0; i<num-2; i++) {
        fibo += curr + prev;
        curr++;
        prev++;
    }
    return fibo;
}
int main() {
    int num;
    cout << "Enter number : ";
    cin >> num;

    cout << fibonacci(num);

    return 0;
}