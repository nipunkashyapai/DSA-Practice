//for input n = 5, print:-
// 12345
// 1234
// 123
// 12
// 1

#include <bits/stdc++.h>
using namespace std;

void pattern(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for(int i = 0; i < n; i++){
        for(int j = 1; j <= (n - i); j++){
            cout << j;
        }
        cout << "\n";
    }
}

int main(){

    pattern();
    return 0;
}