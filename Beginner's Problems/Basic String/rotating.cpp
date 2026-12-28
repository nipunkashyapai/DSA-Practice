#include <bits/stdc++.h>
using namespace std;

bool isRotatable(string source, string goal){
    if(source.size() != goal.size())
        return false;

    string doubled = source + source;

    return doubled.find(goal) != string::npos;
}

int main(){
    string source = "water";
    string goal = "terwa";
    
    if (isRotatable(source, goal)){
        cout << "Goal string can be produced by rotating the source string.\n";
    }
    return 0;
}