//for input n = 5, print:-
// 1 
// 0 1 
// 1 0 1 
// 0 1 0 1 
// 1 0 1 0 1

#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    int print = 1;
    for ( int i = 0; i < n; i++){
        for( int j = 0; j <= i; j++){
            cout << print << " ";
            
            if (print == 1)
                print = 0;

            else
                print = 1;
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