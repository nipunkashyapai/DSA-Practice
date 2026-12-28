//for 5 as input, print:-
// 1
// 22
// 333
// 4444
// 55555

#include <bits/stdc++.h>
using namespace std;

void pattern(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= i; j++){
            cout << i;
        }
        cout << "\n";
    }
}

int main(){
    pattern();
    return 0;
}