#include <bits/stdc++.h>
using namespace std;

int sumArr(vector<int> arr){
    static int sum = 0;

    if (arr.size() == 0)
        return sum;
    
    sum = sum + arr[0];
    arr = vector<int>(arr.begin() + 1, arr.end());
    return sumArr(arr);
}

int main(){
    vector<int> v = {1,2,3,45,5,6,78};
    cout << sumArr(v) << " is the sum of the elements of the given array.\n";
}