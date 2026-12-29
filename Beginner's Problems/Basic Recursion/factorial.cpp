#include <bits/stdc++.h>
using namespace std;

int factorial(int n){
    if (n == 1 || n == 0){
        return 1;
    }
    return n * factorial(n - 1);
}

int main(){
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    cout << factorial(n) << " is the factorial of " << n << ".\n";
    return 0;
}