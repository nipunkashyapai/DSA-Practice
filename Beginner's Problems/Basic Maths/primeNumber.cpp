#include <bits/stdc++.h>
using namespace std;

void isPrimeNumber(int n){

    int factor = 2, prime = 1;
    while (factor <= sqrt(n)){
        if (n % factor == 0){
            prime = 0;
            break;
        }

        factor++;
    }

    if (prime)
        cout << n << " is a prime number.\n";

    else
        cout << n << " is not a prime number.\n";
}

int main(){

    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n == 1)
        cout << n << " is neither prime nor composite.\n";

    else if (n == 2)
        cout << n << " is a prime number.\n";

    else
        isPrimeNumber(n);

    return 0;
}