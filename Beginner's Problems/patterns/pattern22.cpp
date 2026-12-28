//for an input of n = 5, print:-
// 5 5 5 5 5 5 5 5 5 
// 5 4 4 4 4 4 4 4 5 
// 5 4 3 3 3 3 3 4 5 
// 5 4 3 2 2 2 3 4 5 
// 5 4 3 2 1 2 3 4 5 
// 5 4 3 2 2 2 3 4 5 
// 5 4 3 3 3 3 3 4 5 
// 5 4 4 4 4 4 4 4 5 
// 5 5 5 5 5 5 5 5 5

#include <bits/stdc++.h>
using namespace std;

int mini(int a, int b, int c, int d, int n){
    if (a <= b && a <= c && a <=d)
        return  n - a;
    else if (b <= a && b <= c && b <=d)
        return n - b;
    else if (c <= a && c <= b && c <=d)
        return n - c;
    else
        return n - d;
    
}

void pattern(int n){
    n = n * 2;

    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1; j++){
            cout << mini(i , j , n - 2 - i , n - 2 - j, n / 2) << " ";
        }
        cout << "\n";
    }
}

int main(){
    
    int n;
    cout << "Enter the input n: ";
    cin >> n;

    pattern(n);

    return 0;
}