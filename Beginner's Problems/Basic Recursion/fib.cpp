#include <bits/stdc++.h>
using namespace std;

long long fib(int n, vector<long long> & table){
    if (n <= 1){
        return n;
    }

    if (table[n] != -1)
        return table[n];

    table[n] = fib(n - 1, table) + fib(n - 2, table);
    return table[n];
}

int main(){
    int n;
    cout << "Enter the value of n:\n";
    cin >> n;
    vector<long long>table(n + 1, -1);

    if(n < 0)
        cout << "Give valid input:\n";

    else
        cout << fib(n, table) << "\n";

    return 0;
}