//for input n = 5, print:-
// A
// AB
// ABC
// ABCD
// ABCDE

#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for ( int i = 65; i < (65 + n); i++){
        for ( int k = 65; k <= i; k++){
            cout << char(k)  << " ";
        }
        cout << "\n";
    }
}

int main(){
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    pattern(n);

    return 0;
}