#include <bits/stdc++.h>
using namespace std;

void reverse(vector<int>& v, int left, int right){
    if (left >= right)
        return;

    int temp = v[right];
    v[right--] = v[left];
    v[left++] = temp;

    return reverse(v, left, right);
}

int main(){
    vector<int> v = {1,2,3,4,5,6};
    reverse(v, 0, v.size() - 1);

    for(int num: v){
        cout << num << "\t";
    }
    cout << "\n";

    return 0;
}