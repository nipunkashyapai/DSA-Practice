#include <bits/stdc++.h>
using namespace std;

string largestOddSubString(const string & str){
    int start = 0;
    int end = str.length() - 1;
    string result = "";

    while( str[start] == '0' && start <= end)
        start++;
        
    while ((end >= start) && ((str[end] - '0') % 2 == 0))
        end--;

    if (end < start)
        return "";

    result = str.substr(start, end - start + 1);

    return result;
}

int main(){
    string str;
    cout << "Enter the number as a string: ";
    cin >> str;

    string result = largestOddSubString(str);

    if(result != "")
        cout << result << " is the largest odd substring without leading zeroes\n";

    else
        cout << "There was no odd substring in the given string\n";
    
    return 0;
}