#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n){
    static int start = 2;
    if (n <= 1)
        return false;

    else if (n == 2)
        return true;

    else if (sqrt(n) >= start){
        if (n % (start++) == 0)
            return false;

        else
            return isPrime(n);
    }

    else
        return true;
}

int main(){
    int n;
    cout << "Enter the number to check: ";
    cin >> n;

    if(isPrime(n))
        cout << n << " is a Prime Number.\n";

    else
        cout << n << " is not a Prime Number.\n";

    return 0;
}