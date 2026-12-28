//for an input of n = 5, print:-
// *        *
// **      **
// ***    ***
// ****  ****
// **********
// ****  ****
// ***    ***
// **      **
// *        *

#include <bits/stdc++.h>
using namespace std;

void patternUp(int n){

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

 void patternDown(int n){
    for ( int i = 1; i <= n - 1; i++){
        for ( int j = n - i; j >= 1; j--){
            cout << "*";
        }
        for ( int j = 1; j <= 2 * i; j++){
            cout << " ";
        }
        for ( int j = n - i; j >= 1; j--){
            cout << "*";
        }
        cout << "\n";
    }

 }

 int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    patternUp(n);
    patternDown(n);

    return 0;
 }