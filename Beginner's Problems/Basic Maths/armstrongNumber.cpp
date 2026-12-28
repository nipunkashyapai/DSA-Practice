#include <bits/stdc++.h>
using namespace std;

void isArmstrong(int n){
    int num = n, count = 0;

    while (num != 0){
        num = num / 10;
        count++;
    }

    num = n;
    int digit, sum = 0;
    while (num != 0){
        digit = num % 10;
        num = num / 10;
        sum += pow(digit, count);
    }

    if (sum == n)
        cout << n << " is an armstrong number.\n";

    else
        cout << n << " is not an armstrong number.\n";
}

int main(){

    int n;
    cout << "Enter a number: ";
    cin >> n;

    isArmstrong(n);

    return 0;
}