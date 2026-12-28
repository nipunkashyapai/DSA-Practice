#include <bits/stdc++.h>
using namespace std;

bool isAnagram(string s, string t){
    if (s.size() != t.size())
        return false;

    vector<int>freq(26, 0);

    for (char ch: s){
        freq[ch - 'a']++;
    }

    for (char ch: t){
        freq[ch - 'a']--;
    }

    for (int count: freq){
        if (count != 0)
            return false;
    }

    return true;
}

int main(){
    string s, t;
    s = "listen";
    t  = "silent";

    if (isAnagram(s, t)){
        cout << "Given strings are anagrams.\n";
    }

    else{
        cout << "Given strings are not anagrams.\n";
    }

    return 0;
}