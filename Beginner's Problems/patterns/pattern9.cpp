//for input of n = 5, print:-
//     * 
//    ***
//   *****
//  *******
// *********
// *********
//  *******
//   *****
//    ***
//     *

#include <bits/stdc++.h>
using namespace std;

void patternUp(int n){
    for(int i = 1; i <= n; i++){
        for (int j = (n - (i - 1)); j > 1; j--){
            cout << " ";
        }
        for (int j = 1; j <= ((2 * i) - 1); j++){
            cout << "*";
        }
        cout << "\n";
    }
}

void patternDown(int n){
    for(int i = 1; i <= n; i++){
        for (int j = 1; j < i; j++){
            cout << " ";
        }
        for (int j = ((2 * (n - (i - 1))) - 1); j >= 1; j--){
            cout << "*";
        }
        cout << "\n";
    }
}

int main(){
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    n = n / 2;
    patternUp(n);
    patternDown(n);
    return 0;
}