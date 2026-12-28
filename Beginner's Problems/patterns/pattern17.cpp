//for input of n = 5, print:-
//     A
//    ABA
//   ABCBA
//  ABCDCBA
// ABCDEDCBA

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
        for (int j = 1, k = 1; j <= ((2 * i) - 1); j++){
            if (j < i){
                cout << char(k + 64);
                k++;
            }

            else if (j >= i){
                cout << char((k--) + 64);
            }
        }
        cout << "\n";
    }
}

int main(){
    pattern();
    return 0;
}