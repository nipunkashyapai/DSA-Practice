#include <bits/stdc++.h>
using namespace std;

void factorial(int n){
    int num = n, prod = 1;

    for (int i = 1; i <= n; i++)
        prod *= i;
    
    cout << prod << " is the factorial of the number " << n << "\n";

}

int main(){

    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n == 1 || n == 0){
        cout << "1 is the factorial of " << n << ".\n";
        return 0;
    }

    factorial(n);

    return 0;
}