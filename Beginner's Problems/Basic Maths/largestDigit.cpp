#include <bits/stdc++.h>
using namespace std;

void largetDigit(int n){
    int num = n, digit, large;

    digit = num % 10;
    large = digit;
    while (num != 0){
        digit = num % 10;
        if (digit > large)
            large = digit;
        
        num = num / 10;
    }
    cout << large << " is the larget digit in the number " << n << "\n";

}

int main(){

    int n;
    cout << "Enter a number: ";
    cin >> n;

    largetDigit(n);

    return 0;
}