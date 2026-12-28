//for an input of n = 5, print:-
// ABCDE
// ABCD
// ABC
// AB
// A

#include <bits/stdc++.h>
using namespace std;

void pattern(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for(int i = 0; i < n; i++){
        for (int j = 65; j < 70 - i; j++){
            cout << char(j);
        }
        cout << "\n";
    }
}

int main(){
    pattern();
    return 0;
}