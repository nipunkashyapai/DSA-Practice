#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string s, int left, int right){
    if (left < right){
        if(s[left++] != s[right--])
            return false;
        else
            return isPalindrome(s, left, right);
    }
    else
        return true;    
}

int main(){
    string s;
    cout << "Give me the string to check: ";
    cin >> s;

    if(isPalindrome(s, 0, s.length() - 1))
        cout << s << " is a Palindrome string.\n";

    else
        cout << s << " is not a palindrome string.\n";

    return 0;
}