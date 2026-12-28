//for input 5, print
// E 
// DE 
// CDE 
// BCDE 
// ABCDE

#include <bits/stdc++.h>
using namespace std;

void pattern(){
        int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    
    for (int i = n; i > 0; i--){
        for(int j = i; j <= n; j++){
            cout << char(j + 64);
        }
        cout << "\n";
    }
}
int main(){
    pattern();
    return 0;
}