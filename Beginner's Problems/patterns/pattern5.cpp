//for an input of n = 5, print:-
// *****
// ****
// ***
// **
// *

#include <bits/stdc++.h>
using namespace std;

void pattern(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for(int i = 0; i < n; i++){
        for (int j = (n - i); j > 0; j--){
            cout << "*";
        }
        cout << "\n";
    }
}

int main(){

    pattern();
    return 0;
}