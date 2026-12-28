#include <bits/stdc++.h>
using namespace std;

void sum(int arr[], int size){
    int sum = 0;
    
    for(int i = 1 ; i <= size; i++)
        sum += arr[i];
    
    cout << sum << " is the sum of the given array.\n";
}

int main(){
    int size;
    cout << "Enter the size of your array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " values consecutievely:-\n";

    for(int i = 0; i < size; i++)
        cin >> arr[i];

    sum(arr, size);

    return 0;
}