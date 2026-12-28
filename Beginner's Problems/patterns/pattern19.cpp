//for an input of n = 5, print:-
// ********** 1 -> 0 space
// ****  **** 2 -> 2 space
// ***    *** 3 -> 4 space
// **      ** 5 -> 6 space
// *        * 6 -> 8 space
// *        * 7 -> 8 space
// **      **
// ***    ***
// ****  ****
// **********

#include <bits/stdc++.h>
using namespace std;

void pattern(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for ( int i = 0; i < n; i++){
        for ( int j = n - i; j > 0; j--){
            cout << "*";
        }
        for ( int j = 0; j < 2 * i; j++){
            cout << " ";
        }
        for ( int j = n - i; j > 0; j--){
            cout << "*";
        }
        cout << "\n";
    }

    for ( int i = 0; i < n; i++){
        for ( int j = 0; j <= i; j++){
            cout << "*";
        }
        for ( int j = 0; j < 2 * ((n - 1) - i); j++){
            cout << " ";
        }
        for ( int j = 0; j <= i; j++){
            cout << "*";
        }
        cout << "\n";
    }

 }

 int main(){
    pattern();
    return 0;
 }