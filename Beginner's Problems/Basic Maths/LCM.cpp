#include <bits/stdc++.h>
using namespace std;

void lcm(int num1, int num2){

    if (num1 == 1 || num2 == 1){
        cout << "1 is the gcd of " << num1 << " and " << num2 << ".\n";
        return;
    }

    int a = num1, b = num2, rem;
    if (a < b){
        a = a + b;
        b = a - b;
        a = a - b;
    }

    while (a % b != 0){
        rem = a % b;
        a = b;
        b = rem;
    }

    int gcd = b;
    int lcm = (num1 * num2) / gcd;

    cout << lcm << " is the lcm of the numbers " << num1 << " and " << num2 << ".\n";

}

int main(){
    int num1, num2;
    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the second number: ";
    cin >> num2;

    if (num1 == num2)
        cout << num1 << " is the gcd of " << num1 << " and " << num2 << ".\n";


    lcm(num1, num2);

    return 0;
}