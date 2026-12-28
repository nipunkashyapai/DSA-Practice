//for input 5, print
// 1
// 12
// 123
// 1234
// 12345

#include <bits/stdc++.h>
using namespace std;

void pattern(){
        int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    
    for (int i = 0; i < n; i++){
        for(int j = 0; j <= i; j++){
            cout << j + 1;
        }
        cout << "\n";
    }
}
int main(){
    pattern();
    return 0;
}