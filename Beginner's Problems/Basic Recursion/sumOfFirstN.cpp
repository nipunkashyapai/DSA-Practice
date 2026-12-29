#include <bits/stdc++.h>
using namespace std;

int sum(int n){
    if (n == 1){
        return n;
    }
    return n + sum(n - 1);
}

int main(){
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    cout << sum(n) << " is the sum of the first " << n << " natural numbers.\n";
    return 0;
}