#include <bits/stdc++.h>
using namespace std;

void countOddDigits(int n){
    int num = n, count = 0, digit;

    while (num != 0){
        digit = num % 10;
        num = num / 10;
        if (digit % 2 != 0)
            count++;
    }

    cout << "The number of Odd digits in " << n << " is " << count << ".\n";
}

int main(){

    int n;
    cout << "Enter a number: ";
    cin >> n;

    countOddDigits(n);

    return 0;
}