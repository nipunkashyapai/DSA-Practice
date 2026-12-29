#include <bits/stdc++.h>
using namespace std;

bool isSorted(vector<int> v, int index){
    if(index >= v.size() - 1)
        return true;

    if (v[index] > v[++index ])
        return false;

    return isSorted(v, index);
}

int main(){
    vector<int> v1 = {1,4,9,5};

    if (isSorted(v1, 0))
        cout << "v1 is sorted.\n";
    else
        cout << "v1 is not sorted.\n";

    return 0;
}