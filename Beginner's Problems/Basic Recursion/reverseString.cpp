#include <bits/stdc++.h>
using namespace std;

string reverseString(string s, int left, int right){
    if (left >= right)
        return s;

    char temp = s[left];
    s[left++] = s[right];
    s[right--] = temp; 

    return reverseString(s, left, right);
}

int main(){
    string s = "hello";
    cout << "Reverse of " << s << " is " << reverseString(s,0,s.length() - 1) << ".\n";
}