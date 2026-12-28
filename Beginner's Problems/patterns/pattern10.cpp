//for input of n = 5, print:-
// *
// **
// ***
// ****
// *****
// ****
// ***
// **
// *

#include <bits/stdc++.h>
using namespace std;

void patternUp(int n){
    for ( int i = 0; i < n; i++){
        for( int j = 0; j <= i; j++){
            cout << "*";
        }
        cout << "\n";
    }
}

void patternDown(int n){
   for(int i = 0; i < n; i++){
        for (int j = (n - i); j > 0; j--){
            cout << "*";
        }
        cout << "\n";
    }
}

int main(){
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    patternUp(n);
    patternDown(n - 1);
    return 0;
}