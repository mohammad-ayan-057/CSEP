#include <iostream>
using namespace std;

void happy(int num) {
    int sqrSum=num, temp, dig;
    while(sqrSum > 9) {
        temp = sqrSum;
        sqrSum = 0;
        while(temp) {
            dig = temp%10;
            sqrSum = sqrSum + dig*dig;
            temp /= 10;
        }
        cout << sqrSum << endl;
    }
    if(sqrSum == 1) {
                cout << "Happy Number\n";
            } else if(sqrSum < 9) {
                cout << "Not a Happy Number\n";
            }
}

int main () {
    int num;
    cout << "Enter number : ";
    cin >> num;

    happy(num);

    return 0;
}