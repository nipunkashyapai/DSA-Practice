#include <bits/stdc++.h>
using namespace std;

void isPalindrome(int n){
    int num = n, digit, rnum = 0;

    while (num != 0){
        digit = num % 10;
        rnum = (rnum * 10) + digit;
        num = num / 10;
    }

    if (rnum == n)
        cout << n << " is palindrome.\n";
    else
        cout << n << " is not palindrome.\n";

}

int main(){

    int n;
    cout << "Enter a number: ";
    cin >> n;

    isPalindrome(n);

    return 0;
}