#include <bits/stdc++.h>
using namespace std;

void isSorted(int arr[], int size){
    for(int i = 0 ; i < size - 1; i++){
        if (arr[i] > arr[i + 1]){
            cout << "array is not sorted.\n";
            return;
        }
    }
    
    cout << "array is sorted.\n";
}

int main(){
    int size;
    cout << "Enter the size of your array: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " values consecutievely:-\n";

    for(int i = 0; i < size; i++)
        cin >> arr[i];

    isSorted(arr, size);

    return 0;
}