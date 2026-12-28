#include <bits/stdc++.h>
using namespace std;

void isPerfectNumber(int n){

    int factor = 1, sum = 0;
    while (factor < n){
        if (n % factor == 0)
            sum += factor;

        factor++;
    }

    if (sum == n)
        cout << n << " is a perfect number.\n";

    else
        cout << n << " is not a perfect number.\n";
}

int main(){

    int n;
    cout << "Enter a number: ";
    cin >> n;

    isPerfectNumber(n);

    return 0;
}