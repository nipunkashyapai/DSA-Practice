#include <bits/stdc++.h>
using namespace std;

bool isIsometric(const string& s, const string& t){
    if (s.size() != t.size())
        return false;

    unordered_map<char, char> forward;
    unordered_map<char, char> reverse;

    for (size_t i = 0; i < s.size(); i++){
        char source = s[i];
        char target = t[i];

        if (forward.count(source) && forward[source] != target)
            return false;

        if (reverse.count(target) && reverse[target] != source)
            return false;

        forward[source] = target;
        reverse[target] = source;
    }
    return true;
}

int main(){
    string s, t;
    s = "noon";
    t  = "peep";

    if (isIsometric(s, t)){
        cout << "Given strings are isometric\n";
    }

    else{
        cout << "Given strings are not isometric\n";
    }

    return 0;
}