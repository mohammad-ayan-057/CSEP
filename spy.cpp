#include <iostream>
using namespace std;

int main() {
    int n, temp,lastDig, sumDig=0, productDig=1, factDig, factSum=0;

    cout << "Enter number : ";
    cin >> n;

    temp = n;

    while(temp) {
        lastDig = temp%10;

        sumDig += lastDig;
        productDig *= lastDig;

        //strong number
        factDig = 1;
        for(int i=lastDig; i>1; i--) {
            factDig *= i;
        }
        factSum += factDig;

        temp /= 10;
    }

    if(factSum == n) {
        cout << "Strong Number\n";
    }else
        cout << "Not a Strong Number\n";

    //spy number
    if(sumDig == productDig) {
        cout << "spy number\n";
    }else
        cout << "not a spy number\n";

    return 0;
}