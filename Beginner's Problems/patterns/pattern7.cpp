//for input of n = 5, print:-
//     *
//    ***
//   *****
//  *******
// *********

#include <bits/stdc++.h>
using namespace std;

void pattern(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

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

int main(){
    pattern();
    return 0;
}