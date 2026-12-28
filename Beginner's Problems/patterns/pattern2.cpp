//for input n = 5
// *
// **
// ***
// ****
// *****

#include <bits/stdc++.h>
using namespace std;

void pattern(){
    int n; 
    cout << "Enter the number of the rows: ";
    cin >> n;

    for ( int i = 0; i < n; i++){
        for( int j = 0; j <= i; j++){
            cout << "*";
        }
        cout << "\n";
    }
}

int main(){
    pattern();    
    return 0;
}