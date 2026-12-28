//for an input of n = 5, print:-
// A
// BB
// CCC
// DDDD
// EEEEE

#include <bits/stdc++.h>
using namespace std;

void pattern(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for(int i = 0; i < n; i++){
        for (int j = 0; j <= i; j++){
            cout << char(i + 65);
        }
        cout << "\n";
    }
}

int main(){
    pattern();
    return 0;
}