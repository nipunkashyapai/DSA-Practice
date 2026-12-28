// *****
// *****
// *****
// *****
// *****
//for iinput n = 5

#include <bits/stdc++.h>
using namespace std;

void pattern(){
    int n;

    cout << "Enter the number of rows and columns: ";
    cin >> n;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cout << "*";
        }
        cout << "\n";
    }
}

int main(){
    pattern();
    return 0;
}