#include <iostream>
using namespace std;

int main ( ) {
    int n,temp, count=0, sum=0,lastDig, smallDig = INT_MAX, largeDig = INT_MIN, rev = 0, arm=0, lastPow = 1;

    cout << "Enter number : ";
    cin >> n;

    temp = n;

    while(temp) {
        lastDig = temp%10;
        count++;
        sum += lastDig;
        rev = 10*rev + lastDig;

        if(lastDig < smallDig) {
            smallDig = lastDig;
        }
        if(lastDig > largeDig) {
            largeDig = lastDig;
        }
        temp /= 10;
    }
    cout <<  "count = " << count << "\nsum = " << sum << "\nsmallest = " << smallDig << "\nlargest = " << largeDig << "\nreverse = " << rev << endl;

    //Palindrome
    if(rev == n) {
        cout << "Palindrome\n";
    }else 
        cout << "Not a Palindrome\n";
        temp = n;
        //Armstrong
        while(temp) {
            lastDig = temp%10;
            for(int i=0; i<count; i++) {
                lastPow *= lastDig;
            }
            arm += lastPow;
            lastPow = 1;
            temp /= 10;
        }
        if(arm == n) {
            cout << "Armstrong\n";
        }else 
            cout << "Not a Armstrong\n";
    return 0;
}