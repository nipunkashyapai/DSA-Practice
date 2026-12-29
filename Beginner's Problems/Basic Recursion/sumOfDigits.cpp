#include <bits/stdc++.h>
using namespace std;

int sumD(int n, int sum){
    if(n / 10 == 0)
        return sum + n;

    sum = sum + (n % 10);
    n = n / 10;
    return sumD(n, sum);
}

int main(){
    int n = 123;
    cout << sumD(n, 0) << "\n";
}