//for input n = 5, print:-
// 1 
// 2 3
// 4 5 6 
// 7 8 9 10 
// 11 12 13 14 15

#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    int j = 1;
    for ( int i = 1; i <= n; i++){
        for ( int k = 1; k <= i; k++){
            cout << j << " ";
            j++;
        }
        cout << "\n";
    }
}

int main(){
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    pattern(n);

    return 0;
}