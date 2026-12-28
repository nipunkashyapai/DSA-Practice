#include <bits/stdc++.h>
using namespace std;

bool isAlNum(char ch){
    if (
        (ch >= 'a' && ch <= 'z') ||
        (ch >= 'A' && ch <= 'Z') ||
        (ch >= '0' && ch <= '9')
    )
        return true;

    return false;
}

char toLower(char ch){
    if(ch >= 'A' && ch <= 'Z')
        return ch + 32;

    return ch;
}

bool isPalindrome(const string & str){
    int start = 0;
    int end = str.length() - 1;

    while( start < end ){
        while ( start < end && !isAlNum(str[start]))
            start++;
        
        while ( start < end && !isAlNum(str[end]))
            end--;

        if(toLower(str[start]) != toLower(str[end]))
            return false;

        start++;
        end--;
    }

    return true;
}

int main(){
    string str = "A man, a plan, a canal: Panama";
    cout << "String under investigation: ";
    cout << str << "\n";

    if (isPalindrome(str))
        cout << "Given string is palindrome.\n";

    else
        cout << "Given string is not a palindrome.\n";
    
    return 0;
}