#include <bits/stdc++.h>
using namespace std;

void countDigits(int n){
    int num = n, count = 0;

    while (num != 0){
        num = num / 10;
        count++;
    }

    cout << "The number of digits in " << n << " is " << count << ".\n";
}

int main(){

    int n;
    cout << "Enter a number: ";
    cin >> n;

    countDigits(n);

    return 0;
}