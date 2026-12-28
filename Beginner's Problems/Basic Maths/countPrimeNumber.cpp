#include <bits/stdc++.h>
using namespace std;

void countPrimeNumber(int n)
{

    int count = 1;
    for (int i = 3; i <= n; i++)
    {
        int factor = 2, prime = 1;
        while (factor <= sqrt(i))
        {
            if (i % factor == 0)
            {
                prime = 0;
                break;
            }

            factor++;
        }

        if (prime)
            count++;
    }
    cout << count << " prime numbers.\n";
}

int main()
{

    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n == 1)
        cout << "0 prime numbers.\n";

    else if (n == 2)
        cout << "1 prime number.\n";

    else
        countPrimeNumber(n);

    return 0;
}