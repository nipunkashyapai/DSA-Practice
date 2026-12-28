#include <bits/stdc++.h>
using namespace std;

void reverseNum(int n){
    int num = n, digit, rnum = 0;

    while (num != 0){
        digit = num % 10;
        rnum = (rnum * 10) + digit;
        num = num / 10;
    }

    cout << "The reverse of " << n << " is " << rnum << ".\n";
}

int main(){

    int n;
    cout << "Enter a number: ";
    cin >> n;

    reverseNum(n);

    return 0;
}