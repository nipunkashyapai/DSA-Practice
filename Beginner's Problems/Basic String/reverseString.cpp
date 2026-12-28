#include <bits/stdc++.h>
using namespace std;

void reverseString(string & str){
    int start = 0;
    int end = str.length() - 1;

    while( start < end ){
        swap(str[start], str[end]);
        start++;
        end--;
    }
}

int main(){
    string str = "hello";
    cout << "Before reversing, string: ";
    cout << str << "\n";

    reverseString(str);
    cout << "After reversing the string: ";
    cout << str << "\n";

    return 0;
}