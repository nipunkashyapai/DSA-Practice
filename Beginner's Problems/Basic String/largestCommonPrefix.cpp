#include <bits/stdc++.h>
using namespace std;

string longestCommonPrefix(vector<string>& strs){
    if (strs.size() == 0)
        return "";

    const string& first = strs[0];

    for(int index = 0; index < first.size(); index++){
        for(int row = 0; row < strs.size(); row++){
            if (index >= strs[row].size() ||
                strs[row][index] != first[index]){
                    return first.substr(0, index);
                }
        }
    }

    return first;
}

int main(){
    vector<string> str = {"flowers", "flow", "fly", "flight"};
    // str = {"dog", "cat", "animal", "monkey"}

    string common = longestCommonPrefix(str);
    cout << common << " is the longest common prefix of all the words in the given array";
    
    return 0;
}